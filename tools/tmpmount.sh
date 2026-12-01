#!/system/bin/sh
# monta temporariamente um vulkan.mt6785.so de teste (some no reboot). uso: tmpmount.sh <so>|-u
T=/vendor/lib64/hw/vulkan.mt6785.so
Z=$(pidof zygote64)
if [ "$1" = "-u" ]; then
  nsenter -t 1 -m -- umount $T; nsenter -t $Z -m -- umount $T; echo desmontado; exit 0
fi
cp "$1" /data/local/tmp/vks_teste.so && chmod 644 /data/local/tmp/vks_teste.so && chcon u:object_r:same_process_hal_file:s0 /data/local/tmp/vks_teste.so || exit 1
nsenter -t 1 -m -- mount --bind /data/local/tmp/vks_teste.so $T
nsenter -t $Z -m -- mount --bind /data/local/tmp/vks_teste.so $T
nsenter -t 1 -m -- sha1sum $T; nsenter -t $Z -m -- sha1sum $T
