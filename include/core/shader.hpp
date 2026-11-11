#pragma once

#include "utils.hpp"

class shader
{
public:

    void init(std::string vertPath, std::string fragPath);

    void link();
    void use();

    // shader uniform functions
    void setBool(const char* uniform, bool value);
    void setVec4(const char* uniform, glm::vec4 value);
    void setMat4(const char* uniform, glm::mat4 value);

private:

    unsigned int program, vertShader, fragShader;
};