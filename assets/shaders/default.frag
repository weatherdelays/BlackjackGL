#version 460 core

in vec2 vTexCoords;

out vec4 color;

uniform sampler2D tex0;

void main()
{
    color = texture(tex0, vTexCoords);
}