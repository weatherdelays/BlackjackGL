#pragma once

#include <iostream>
#include <string>

#include <fstream>
#include <sstream>

#include <vector>

#include "glad/glad.h"
#include "GLFW/glfw3.h"

#include "glm/glm.hpp"
#include "glm/gtc/type_ptr.hpp"
#include "glm/gtc/matrix_transform.hpp"

#include "stb_image.h"

static std::string readFile(std::string &path)
{
    std::ifstream file(path);

    if (!file)
    {
        throw std::runtime_error("failed to open file: " + path);
    }

    std::stringstream s;
    s << file.rdbuf();
    return s.str();
}

// rectangle vertices and indices
// used for sprites and GUI

static std::vector<float> rectVertices
{
    // position                 // tex coords
    -1.0f, -1.0f, 0.0f,         0.0f, 0.0f,         // bottom left
    -1.0f,  1.0f, 0.0f,         0.0f, 1.0f,         // top left
     1.0f,  1.0f, 0.0f,         1.0f, 1.0f,         // top right
     1.0f, -1.0f, 0.0f,         1.0f, 0.0f,         // bottom right
};

static std::vector<unsigned int> rectIndices
{
    0, 1, 2,
    0, 2, 3,
};