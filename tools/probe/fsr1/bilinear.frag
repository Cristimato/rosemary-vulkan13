#version 450
// referência barata: o que o compositor (SurfaceFlinger/HWC) faz ao esticar uma imagem menor
layout(location = 0) in vec2 uv;
layout(location = 0) out vec4 o;
layout(set = 0, binding = 0) uniform sampler2D t;
void main() { o = texture(t, uv); }
