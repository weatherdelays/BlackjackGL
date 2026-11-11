#version 460 core

in vec2 vTexCoords;

out vec4 color;

uniform sampler2D tex0;

uniform bool isHovering;
uniform bool isText;

uniform vec4 charCoords;

void main()
{
    vec2 texCoords = vTexCoords;
    if (isText) texCoords.x = 1.0 - texCoords.x;

    vec2 uv = mix(charCoords.zw, charCoords.xy, texCoords);

    if(isHovering)
    {
        color = texture(tex0, uv) * vec4(0.5f, 0.5f, 0.5f, 1.0f);
    }
    else
    {
        color = texture(tex0, uv);
    }
}