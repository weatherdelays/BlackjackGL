#include "core/sprite.hpp"

sprite::sprite()
{
    vao.init();
    vbo.init(rectVertices, rectVertices.size() * sizeof(float));
    ebo.init(rectIndices, rectIndices.size() * sizeof(unsigned int));

    vao.setAttrib(0, 3, 5 * sizeof(float), (void*)0);
    vao.setAttrib(1, 2, 5 * sizeof(float), (void*)(3 * sizeof(float)));
}

void sprite::draw(shader& s, texture& t, glm::vec2 pos, float rot, glm::vec2 scale, bool retainAspect)
{
    s.use();
    vao.bind();

    // if retain aspect is true, it will use the x value of scale normally
    // then multiply the y value with the aspect ratio of the texture (y/x)
    if(retainAspect) { scale.y = scale.y * (static_cast<float>(t.height) / t.width); }

    glm::mat4 model = glm::mat4(1.0f);

    model = glm::translate(model, glm::vec3(pos, 0.0f));
    model = glm::rotate(model, glm::radians(-rot), glm::vec3(0.0f, 0.0f, 1.0f));
    model = glm::scale(model, glm::vec3(scale, 1.0f));

    s.setMat4("model", model);
    
    t.bind();

    glDrawElements(GL_TRIANGLES, (GLsizei)rectIndices.size(), GL_UNSIGNED_INT, 0);

    t.unbind();
}