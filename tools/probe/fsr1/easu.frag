#version 450
// FSR 1 EASU (Edge Adaptive Spatial Upsampling), port em GLSL do caminho de 32 bits de ffx_fsr1.h
// (AMD FidelityFX Super Resolution 1.0, licença MIT, Copyright (c) 2021 Advanced Micro Devices, Inc.).
// Compilado com -DHALF: cor, pesos e direção em mediump (RelaxedPrecision = fp16 na Mali);
// coordenadas e as aproximações por bits continuam em highp.
#ifdef HALF
precision mediump float;
#endif
layout(push_constant) uniform P { highp vec4 con0, con1, con2, con3; } pc;
layout(set = 0, binding = 0) uniform highp sampler2D t;
layout(location = 0) out vec4 o;

highp float rcpLo(highp float a) { return uintBitsToFloat(0x7ef07ebbu - floatBitsToUint(a)); }
highp float rsqLo(highp float a) { return uintBitsToFloat(0x5f347d74u - (floatBitsToUint(a) >> 1)); }

void setF(inout vec2 dir, inout float len, highp vec2 pp, int q, float lA, float lB, float lC, float lD, float lE) {
    float w = q == 0 ? (1.0 - pp.x) * (1.0 - pp.y) : q == 1 ? pp.x * (1.0 - pp.y) : q == 2 ? (1.0 - pp.x) * pp.y : pp.x * pp.y;
    float dc = lD - lC, cb = lC - lB;
    float lenX = rcpLo(max(abs(dc), abs(cb)));
    float dirX = lD - lB;
    dir.x += dirX * w;
    lenX = clamp(abs(dirX) * lenX, 0.0, 1.0); lenX *= lenX;
    len += lenX * w;
    float ec = lE - lC, ca = lC - lA;
    float lenY = rcpLo(max(abs(ec), abs(ca)));
    float dirY = lE - lA;
    dir.y += dirY * w;
    lenY = clamp(abs(dirY) * lenY, 0.0, 1.0); lenY *= lenY;
    len += lenY * w;
}
void tap(inout vec3 aC, inout float aW, vec2 off, vec2 dir, vec2 len, float lob, float clp, vec3 c) {
    vec2 v = vec2(off.x * dir.x + off.y * dir.y, off.x * (-dir.y) + off.y * dir.x) * len;
    float d2 = min(v.x * v.x + v.y * v.y, clp);
    float wB = 2.0 / 5.0 * d2 - 1.0, wA = lob * d2 - 1.0;
    wB *= wB; wA *= wA;
    wB = 25.0 / 16.0 * wB - (25.0 / 16.0 - 1.0);
    float w = wB * wA;
    aC += c * w; aW += w;
}
void main() {
    highp vec2 pp = floor(gl_FragCoord.xy) * pc.con0.xy + pc.con0.zw;
    highp vec2 fp = floor(pp); pp -= fp;
    highp vec2 p0 = fp * pc.con1.xy + pc.con1.zw;
    highp vec2 p1 = p0 + pc.con2.xy, p2 = p0 + pc.con2.zw, p3 = p0 + pc.con3.xy;
    vec4 bczzR = textureGather(t, p0, 0), bczzG = textureGather(t, p0, 1), bczzB = textureGather(t, p0, 2);
    vec4 ijfeR = textureGather(t, p1, 0), ijfeG = textureGather(t, p1, 1), ijfeB = textureGather(t, p1, 2);
    vec4 klhgR = textureGather(t, p2, 0), klhgG = textureGather(t, p2, 1), klhgB = textureGather(t, p2, 2);
    vec4 zzonR = textureGather(t, p3, 0), zzonG = textureGather(t, p3, 1), zzonB = textureGather(t, p3, 2);
    vec4 bczzL = bczzB * 0.5 + (bczzR * 0.5 + bczzG);
    vec4 ijfeL = ijfeB * 0.5 + (ijfeR * 0.5 + ijfeG);
    vec4 klhgL = klhgB * 0.5 + (klhgR * 0.5 + klhgG);
    vec4 zzonL = zzonB * 0.5 + (zzonR * 0.5 + zzonG);
    float bL = bczzL.x, cL = bczzL.y, iL = ijfeL.x, jL = ijfeL.y, fL = ijfeL.z, eL = ijfeL.w;
    float kL = klhgL.x, lL = klhgL.y, hL = klhgL.z, gL = klhgL.w, oL = zzonL.z, nL = zzonL.w;
    vec2 dir = vec2(0.0); float len = 0.0;
    setF(dir, len, pp, 0, bL, eL, fL, gL, jL);
    setF(dir, len, pp, 1, cL, fL, gL, hL, kL);
    setF(dir, len, pp, 2, fL, iL, jL, kL, nL);
    setF(dir, len, pp, 3, gL, jL, kL, lL, oL);
    highp vec2 dir2 = dir * dir;
    highp float dirR = dir2.x + dir2.y;
    bool zro = dirR < 1.0 / 32768.0;
    dirR = zro ? 1.0 : rsqLo(dirR);
    dir.x = zro ? 1.0 : dir.x;
    dir *= dirR;
    len = len * 0.5; len *= len;
    float stretch = (dir.x * dir.x + dir.y * dir.y) * rcpLo(max(abs(dir.x), abs(dir.y)));
    vec2 len2 = vec2(1.0 + (stretch - 1.0) * len, 1.0 - 0.5 * len);
    float lob = 0.5 + ((1.0 / 4.0 - 0.04) - 0.5) * len;
    float clp = rcpLo(lob);
    vec3 b = vec3(bczzR.x, bczzG.x, bczzB.x), c = vec3(bczzR.y, bczzG.y, bczzB.y);
    vec3 i = vec3(ijfeR.x, ijfeG.x, ijfeB.x), j = vec3(ijfeR.y, ijfeG.y, ijfeB.y);
    vec3 f = vec3(ijfeR.z, ijfeG.z, ijfeB.z), e = vec3(ijfeR.w, ijfeG.w, ijfeB.w);
    vec3 k = vec3(klhgR.x, klhgG.x, klhgB.x), l = vec3(klhgR.y, klhgG.y, klhgB.y);
    vec3 h = vec3(klhgR.z, klhgG.z, klhgB.z), g = vec3(klhgR.w, klhgG.w, klhgB.w);
    vec3 oo = vec3(zzonR.z, zzonG.z, zzonB.z), n = vec3(zzonR.w, zzonG.w, zzonB.w);
    vec3 mn4 = min(min(f, g), min(j, k)), mx4 = max(max(f, g), max(j, k));
    vec3 aC = vec3(0.0); float aW = 0.0;
    vec2 q = vec2(pp);
    tap(aC, aW, vec2(0.0, -1.0) - q, dir, len2, lob, clp, b);
    tap(aC, aW, vec2(1.0, -1.0) - q, dir, len2, lob, clp, c);
    tap(aC, aW, vec2(-1.0, 1.0) - q, dir, len2, lob, clp, i);
    tap(aC, aW, vec2(0.0, 1.0) - q, dir, len2, lob, clp, j);
    tap(aC, aW, vec2(0.0, 0.0) - q, dir, len2, lob, clp, f);
    tap(aC, aW, vec2(-1.0, 0.0) - q, dir, len2, lob, clp, e);
    tap(aC, aW, vec2(1.0, 1.0) - q, dir, len2, lob, clp, k);
    tap(aC, aW, vec2(2.0, 1.0) - q, dir, len2, lob, clp, l);
    tap(aC, aW, vec2(2.0, 0.0) - q, dir, len2, lob, clp, h);
    tap(aC, aW, vec2(1.0, 0.0) - q, dir, len2, lob, clp, g);
    tap(aC, aW, vec2(1.0, 2.0) - q, dir, len2, lob, clp, oo);
    tap(aC, aW, vec2(0.0, 2.0) - q, dir, len2, lob, clp, n);
    o = vec4(min(mx4, max(mn4, aC / aW)), 1.0);
}
