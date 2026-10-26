#pragma once

#include "utils.hpp"

#include "core/buffers.hpp"
#include "core/shader.hpp"

// rectangle vertices
static std::vector<float> vertices
{
    // position                 // tex coords
    -0.5f, -0.5f, 0.0f,         0.0f, 0.0f,         // bottom left
    -0.5f,  0.5f, 0.0f,         0.0f, 1.0f,         // top left
     0.5f,  0.5f, 0.0f,         1.0f, 1.0f,         // top right
     0.5f, -0.5f, 0.0f,         1.0f, 0.0f,         // bottom right
};

// rectangle indices
static std::vector<unsigned int> indices
{
    0, 1, 2,
    0, 2, 3,
};

class sprite
{
public:

    sprite(std::string texturePath);

    void draw(shader& s, glm::vec2 pos, float rot, glm::vec2 scale);

private:

    EBO ebo;
    VAO vao;
    VBO vbo;

    unsigned int textureID;
    int width, height, channelCount;
    void createTexture(std::string path);
    void scaleByRatio(glm::mat4& model);
};