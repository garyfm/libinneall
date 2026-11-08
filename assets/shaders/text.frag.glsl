#version 460 core

out vec4 frag_color;

uniform vec3 u_color;
uniform sampler2D u_map_albedo;

in VS_OUT {
    vec3 frag_pos;
    vec3 normal;
    vec2 uv;
} i_frag;

void main()
{
    // For debug, render with no blending
    //vec3 color;
    //vec3 sampled = vec3(texture(u_map_albedo, i_frag.uv));
    //sampled = sampled * u_color;
    //frag_color = vec4(sampled, 1.0f);

    // Use the alpha channel so the glyph background gets blended with the scenes background
    vec4 sampled = vec4(1.0, 1.0, 1.0, texture(u_map_albedo, i_frag.uv).r);
    frag_color = sampled * vec4(u_color, 1.0);
} 
