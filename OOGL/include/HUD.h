#pragma once

#include "Texture.h"
#include "Buffer.h"
#include "VertexArray.h"
#include "Shader.h"
#include "Mesh.h"

class HUD_Image
{
public:
	Texture texture;
	VertexArray VAO;
	Buffer EBO, VBO;
	Shader shader;
	glm::vec2 position;
	float size;

	HUD_Image(Shader _shader, glm::vec2 _pos, float _size, const char* path = NULL);

	void setShader(glm::mat4 projection, bool image);

	void draw();
};

class HUD_Shape
{
public:
	glm::vec2 position;
	glm::vec2 halfSize;
	glm::vec3 color;
	Shader shader;
	Mesh mesh;

	HUD_Shape(glm::vec2 p, glm::vec2 h, glm::vec3 c, Shader _shader, Mesh _mesh);
	void setShader(float alpha);
	void draw(Light l);

};
