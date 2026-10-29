#include "core/sprite.hpp"

sprite::sprite()
{
    vao.init();
    vbo.init(rectVertices, rectVertices.size() * sizeof(float));
    ebo.init(rectIndices, rectIndices.size() * sizeof(unsigned int));

    vao.setAttrib(0, 3, 5 * sizeof(float), (void*)0);
    vao.setAttrib(1, 2, 5 * sizeof(float), (void*)(3 * sizeof(float)));
}

void sprite::draw(shader& s, texture& t, glm::vec2 pos, float rot, glm::vec2 scale)
{
    s.use();
    vao.bind();

    glm::mat4 model = glm::mat4(1.0f);

    model = glm::translate(model, glm::vec3(pos, 0.0f));
    model = glm::rotate(model, glm::radians(-rot), glm::vec3(0.0f, 0.0f, 1.0f));
    model = glm::scale(model, glm::vec3(scale, 1.0f));

    scaleByRatio(model, t.width, t.height);

    s.setMat4("model", model);
    
    t.bind();

    glDrawElements(GL_TRIANGLES, (GLsizei)rectIndices.size(), GL_UNSIGNED_INT, 0);

    t.unbind();
}

void sprite::scaleByRatio(glm::mat4& model, int width, int height)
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