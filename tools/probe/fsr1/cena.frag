#version 450
// "jogo de mentira": céu em degradê, chão xadrez em perspectiva, círculo, anel fino, fios diagonais
// e um bloco de pontinhos (tipo texto/HUD). Supersample 4x para ser uma imagem "renderizada" justa
// em qualquer resolução (a nativa vira a referência de qualidade).
layout(push_constant) uniform P { vec4 res; } pc;
layout(location = 0) out vec4 o;
vec3 cena(vec2 u) {
    vec2 p = (u - 0.5) * vec2(16.0 / 9.0, 1.0);
    vec3 c = mix(vec3(0.15, 0.2, 0.35), vec3(0.8, 0.6, 0.4), u.y);
    if (p.y > 0.05) {
        float z = 0.25 / p.y;
        vec2 w = mat2(0.8, -0.6, 0.6, 0.8) * vec2(p.x * z, z);
        float ch = mod(floor(w.x * 4.0) + floor(w.y * 4.0), 2.0);
        c = mix(vec3(0.2, 0.25, 0.2), vec3(0.85, 0.85, 0.8), ch) * clamp(1.2 - z * 0.15, 0.3, 1.0);
    }
    float d = length(p - vec2(-0.45, -0.15));
    c = mix(c, vec3(0.9, 0.2, 0.1), step(d, 0.18));
    c = mix(c, vec3(1.0), step(abs(d - 0.22), 0.004));
    float l = abs(fract((p.x + p.y * 0.3) * 10.0) - 0.5);
    if (p.y < -0.1 && p.x > 0.1) c = mix(c, vec3(0.05), step(l, 0.04));
    vec2 t = p - vec2(0.35, -0.38);
    if (abs(t.x) < 0.3 && abs(t.y) < 0.06) {
        vec2 g = fract(t * vec2(90.0, 60.0));
        c = mix(c, vec3(1.0, 1.0, 0.6), step(0.5, g.x) * step(0.4, g.y));
    }
    return c;
}
void main() {
    vec3 a = vec3(0.0);
    for (int i = 0; i < 4; i++) {
        vec2 off = vec2((i & 1) != 0 ? 0.75 : 0.25, (i >> 1) != 0 ? 0.75 : 0.25);
        a += cena((floor(gl_FragCoord.xy) + off) / pc.res.xy);
    }
    o = vec4(a * 0.25, 1.0);
}
