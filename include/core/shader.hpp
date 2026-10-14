#pragma once

#include "utils.hpp"

class shader
{
public:

    void init(std::string vertPath, std::string fragPath);

    void link();
    void use();

private:

    unsigned int program, vertShader, fragShader;
};