#version 460 core

in vec2 vTexCoords;

out vec4 color;

uniform sampler2D tex0;

uniform bool isHovering;

void main()
{
    if(isHovering)
    {
        color = texture(tex0, vTexCoords) * vec4(0.5f, 0.5f, 0.5f, 1.0f);
    }
    else
    {
        color = texture(tex0, vTexCoords);
    }
}