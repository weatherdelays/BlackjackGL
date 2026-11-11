#include "core/shader.hpp"

void shader::init(std::string vertPath, std::string fragPath)
{
    std::string vertRootPath = "../../" + vertPath;
    std::string fragRootPath = "../../" + fragPath;

    program = glCreateProgram();

    // read shader files
    std::string vertCode = readFile(vertRootPath);
    std::string fragCode = readFile(fragRootPath);
    const char* vertSource = vertCode.c_str();
    const char* fragSource = fragCode.c_str();

    // create shaders
    vertShader = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vertShader, 1, &vertSource, nullptr);
    glCompileShader(vertShader);

    fragShader = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fragShader, 1, &fragSource, nullptr);
    glCompileShader(fragShader);

    // attach and delete shaders
    glAttachShader(program, vertShader);
    glAttachShader(program, fragShader);
    glDeleteShader(vertShader);
    glDeleteShader(fragShader);

    glLinkProgram(program);
    glUseProgram(program);
}

void shader::link() { glLinkProgram(program); }
void shader::use() { glUseProgram(program); }

void shader::setBool(const char* uniform, bool value)
{
    GLuint uniformLocation = glGetUniformLocation(program, uniform);
    glUniform1i(uniformLocation, value);
}

void shader::setVec4(const char* uniform, glm::vec4 value)
{
    GLuint uniformLocation = glGetUniformLocation(program, uniform);
    glUniform4f(uniformLocation, value.x, value.y, value.z, value.w);
}

// shader uniform functions
void shader::setMat4(const char* uniform, glm::mat4 value)
{
    GLuint uniformLocation = glGetUniformLocation(program, uniform);
    glUniformMatrix4fv(uniformLocation, 1, GL_FALSE, glm::value_ptr(value));
}