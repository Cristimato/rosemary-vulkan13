/* tsfreq: mede a frequência real do contador de timestamp da GPU Mali (kbase)
 * comparando com CLOCK_MONOTONIC via KBASE_IOCTL_GET_CPU_GPU_TIMEINFO. Rodar como root. */
#include <stdio.h>
#include <stdint.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/ioctl.h>
struct vc { uint16_t major, minor; };
struct sf { uint32_t flags; };
union ti { struct { uint32_t req, pad[7]; } in;
           struct { uint64_t sec; uint32_t nsec, pad; uint64_t ts, cyc; } out; };
#define T 0x80
#define IOC_VC _IOWR(T, 0, struct vc)
#define IOC_SF _IOW(T, 1, struct sf)
#define IOC_TI _IOWR(T, 50, union ti)
static int amostra(int fd, double *ns, uint64_t *ts, uint64_t *cyc) {
    union ti u = {0}; u.in.req = 1 | 2 | 4 | (1u << 30);
    if (ioctl(fd, IOC_TI, &u)) return -1;
    *ns = u.out.sec * 1e9 + u.out.nsec; *ts = u.out.ts; *cyc = u.out.cyc; return 0;
}
int main(int c, char **v) {
    int fd = open("/dev/mali0", O_RDWR); if (fd < 0) { perror("open"); return 1; }
    struct vc ver = {11, 0}; if (ioctl(fd, IOC_VC, &ver)) { perror("version"); return 1; }
    printf("kbase UK %u.%u\n", ver.major, ver.minor);
    struct sf f = {0}; if (ioctl(fd, IOC_SF, &f)) { perror("set_flags"); return 1; }
    double n0, n1; uint64_t t0, t1, c0, c1;
    if (amostra(fd, &n0, &t0, &c0)) { perror("timeinfo"); return 1; }
    sleep(c > 1 ? atoi(v[1]) : 2);
    amostra(fd, &n1, &t1, &c1);
    double dt = (n1 - n0) / 1e9;
    double fts = (t1 - t0) / dt, fcy = (c1 - c0) / dt;
    printf("intervalo %.6f s\ntimestamp: %.4f MHz -> período %.3f ns\nciclos GPU: %.2f MHz\n",
           dt, fts / 1e6, 1e9 / fts, fcy / 1e6);
    return 0;
}
