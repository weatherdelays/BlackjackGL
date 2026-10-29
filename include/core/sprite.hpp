#pragma once

#include "core/buffers.hpp"
#include "core/shader.hpp"
#include "core/texture.hpp"

class sprite
{
public:

    sprite();

    void draw(shader& s, texture& t, glm::vec2 pos, float rot, glm::vec2 scale);

private:

    EBO ebo;
    VAO vao;
    VBO vbo;

    void scaleByRatio(glm::mat4& model, int width, int height);
};