#include "core/sprite.hpp"

sprite::sprite(std::string texturePath)
{
    createTexture(texturePath);

    vao.init();
    vbo.init(vertices, vertices.size() * sizeof(float));
    ebo.init(indices, indices.size() * sizeof(unsigned int));

    vao.setAttrib(0, 3, 5 * sizeof(float), (void*)0);
    vao.setAttrib(1, 2, 5 * sizeof(float), (void*)(3 * sizeof(float)));
}

void sprite::draw(shader& s, glm::vec2 pos, float rot, glm::vec2 scale)
{
    s.use();
    vao.bind();

    glm::mat4 model = glm::mat4(1.0f);

    model = glm::translate(model, glm::vec3(pos, 0.0f));
    model = glm::rotate(model, glm::radians(-rot), glm::vec3(0.0f, 0.0f, 1.0f));
    model = glm::scale(model, glm::vec3(scale, 1.0f));

    scaleByRatio(model);

    s.setMat4("model", model);

    glBindTexture(GL_TEXTURE_2D, textureID);
    glDrawElements(GL_TRIANGLES, (GLsizei)indices.size(), GL_UNSIGNED_INT, 0);
}

void sprite::createTexture(std::string path)
{
    std::string rootPath = "../../" + path;

    glGenTextures(1, &textureID);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, textureID);

    // texture parameters
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

    stbi_set_flip_vertically_on_load(true);

    // various fixes for texture loading issues
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);

    // load texture
    unsigned char* data = stbi_load(rootPath.c_str(), &width, &height, &channelCount, 0);
    std::cout << "texture loaded at path: " << path << "\n" << "WIDTH: " << width << " HEIGHT: " << height << " CHANNELS: " << channelCount << std::endl;

    // find image format
    GLuint imageFormat;
    switch(channelCount)
    {
        case 1:
            imageFormat = GL_RED;
            break;
        case 2:
            imageFormat = GL_RG;
            break;
        case 3:
            imageFormat = GL_RGB;
            break;
        case 4:
            imageFormat = GL_RGBA;
            break;
        default:
            std::cout << "unsupported image format" << std::endl;
            stbi_image_free(data);
            return;
    }

    if(data)
    {
        glTexImage2D(GL_TEXTURE_2D, 0, imageFormat, width, height, 0, imageFormat, GL_UNSIGNED_BYTE, data);
        glGenerateMipmap(GL_TEXTURE_2D);
    }
    else
    {
        std::cout << "failed to load texture at path " << path << std::endl;
    }
    stbi_image_free(data);
}

void sprite::scaleByRatio(glm::mat4& model)
{
    // scales the model based on the ratio of the texture to avoid stretching/squishing

    if(width == height) return;

    if(width > height)
    {
        float ratio = static_cast<float>(width) / height;
        model = glm::scale(model, glm::vec3(ratio, 1.0f, 1.0f));
    }
    else
    {
        float ratio = static_cast<float>(height) / width;
        model = glm::scale(model, glm::vec3(1.0f, ratio, 1.0f));
    }
}