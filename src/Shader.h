#pragma once
#include <glad/glad.h>
#include <string>

class Shader
{
public:
    unsigned int ID;

    Shader(const char* vertexSource, const char* fragmentSource);

    void Activate();
    void Delete();
};