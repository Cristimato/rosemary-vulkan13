#version 450
layout(push_constant) uniform P { vec4 col; float z; float w; } p;
layout(set = 0, binding = 0) uniform sampler2D t;
layout(location = 0) out vec4 o;
void main() { o = vec4(texture(t, gl_FragCoord.xy / 64.0).r, 0.0, 0.0, 1.0) + p.col; }
