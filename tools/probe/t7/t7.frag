#version 450
layout(location = 0) in vec2 uv;
layout(set = 0, binding = 1) uniform sampler2D t;
layout(push_constant) uniform P { vec4 col; vec4 sc; } p;
layout(location = 0) out vec4 o;
void main() { o = texture(t, uv) * p.col; }
