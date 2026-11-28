#version 460 core

layout (location = 0) in vec3 a_pos;
layout (location = 1) in vec2 a_uv;

out vec2 o_uv;

uniform mat4 u_projection;

void main()
{
    gl_Position = u_projection * vec4(a_pos, 1.0);
    o_uv = a_uv;
}
