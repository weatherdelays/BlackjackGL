#pragma once

#include <iostream>
#include <string>

#include <fstream>
#include <sstream>

#include <vector>

#include "glad/glad.h"
#include "GLFW/glfw3.h"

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