#version 450
// FSR 1 RCAS (Robust Contrast Adaptive Sharpening), port de ffx_fsr1.h (AMD, MIT), sem o denoise.
// con.x = exp2(-nitidez); 0.0 = máximo, 0.2 = padrão da AMD.
layout(push_constant) uniform P { vec4 con; } pc;
layout(set = 0, binding = 0) uniform sampler2D t;
layout(location = 0) out vec4 o;
void main() {
    ivec2 ip = ivec2(gl_FragCoord.xy);
    vec3 b = texelFetch(t, ip + ivec2(0, -1), 0).rgb, d = texelFetch(t, ip + ivec2(-1, 0), 0).rgb;
    vec3 e = texelFetch(t, ip, 0).rgb;
    vec3 f = texelFetch(t, ip + ivec2(1, 0), 0).rgb, h = texelFetch(t, ip + ivec2(0, 1), 0).rgb;
    vec3 mn4 = min(min(b, d), min(f, h)), mx4 = max(max(b, d), max(f, h));
    vec3 hitMin = min(mn4, e) / (4.0 * mx4);
    vec3 hitMax = (1.0 - max(mx4, e)) / (4.0 * mn4 - 4.0);
    vec3 lobeC = max(-hitMin, hitMax);
    float lobe = max(-(0.25 - 1.0 / 16.0), min(max(lobeC.r, max(lobeC.g, lobeC.b)), 0.0)) * pc.con.x;
    o = vec4((lobe * (b + d + f + h) + e) / (4.0 * lobe + 1.0), 1.0);
}
