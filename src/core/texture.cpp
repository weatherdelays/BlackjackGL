#include "core/texture.hpp"

void texture::init(std::string path)
{
    std::string rootPath = "../../" + path;

    glGenTextures(1, &ID);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, ID);

    // texture parameters
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);

    stbi_set_flip_vertically_on_load(true);

    // various fixes for texture loading issues
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);

    // load texture
    unsigned char* data = stbi_load(rootPath.c_str(), &width, &height, &channelCount, STBI_rgb_alpha);
    std::cout << "texture loaded at path: " << path << "\n" << "WIDTH: " << width << " HEIGHT: " << height << " CHANNELS: " << channelCount << std::endl;

    if(data)
    {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
        glGenerateMipmap(GL_TEXTURE_2D);
    }
    else
    {
        std::cout << "failed to load texture at path " << path << std::endl;
    }
    stbi_image_free(data);
}

void texture::bind()
{
    glBindTexture(GL_TEXTURE_2D, ID);    
}

void texture::unbind() { glBindTexture(GL_TEXTURE_2D, 0); }
