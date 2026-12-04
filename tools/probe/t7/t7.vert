#version 450
layout(location = 0) in vec2 pos;
layout(set = 0, binding = 0) uniform U { vec4 off; } u;
layout(push_constant) uniform P { vec4 col; vec4 sc; } p;
layout(location = 0) out vec2 uv;
void main() { uv = pos; gl_Position = vec4(pos * p.sc.xy + u.off.xy, 0.5, 1.0); }
