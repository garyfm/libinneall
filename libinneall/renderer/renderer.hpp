#pragma once

#include <libinneall/base/span.hpp>
#include <libinneall/light.hpp>
#include <libinneall/math/matrix4.hpp>
#include <libinneall/math/vector2.hpp>
#include <libinneall/math/vector3.hpp>
#include <libinneall/renderer/cubemap.hpp>
#include <libinneall/renderer/model.hpp>
#include <libinneall/renderer/shader_program.hpp>

namespace inl {

// TODO: This should live somewhere else
struct FontDescriptor {
    size_t atlas_width;
    size_t atlas_height;
    size_t atlas_rows;
    size_t atlas_cols;

    size_t glyph_border;
    size_t glyph_width;
    size_t glyph_height;
};

struct RenderView {
    Matrix4 view;
    Matrix4 projection;
    Vector3 pos;
};

struct RenderScene {
    Span<Model> models;
    LightDirectional* light_directional;
    Span<LightPoint> light_points;
    LightSpot* light_spot;
};

class Renderer {
public:
    Renderer() = default;

    static Error create(Renderer& renderer);

    void begin_frame() const;
    void render(RenderScene& scene, RenderView const& view);
    void render(Model& model);
    void set_debug_shader(ShaderProgram& shader) { m_debug_shader = &shader; };
    void set_skybox_shader(ShaderProgram& shader) { m_skybox_shader = &shader; };
    void set_text_shader(ShaderProgram& shader) { m_text_shader = &shader; };

    // TODO: All of these function should live outside the render and take a rendere as an input
    void draw_glyph(Texture* atlas, FontDescriptor const* font, Matrix4 const* projection, Vector2 pos, float scale,
        Vector3 color, char glyph);
    void draw_text(Texture* atlas, FontDescriptor const* font, Matrix4 const* projection, Vector2 pos, float scale,
        Vector3 color, StringView text);
    void draw_debug_mesh(Mesh& mesh, const Matrix4& model_matrix, const Vector3& color);
    void draw_debug_triangle(const Matrix4& model_matrix, const Vector3& color);
    void draw_debug_quad(const Matrix4& model_matrix, const Vector3& color);
    void draw_debug_cube(const Matrix4& model_matrix, const Vector3& color);
    void draw_debug_light_point(inl::LightPoint& point);
    void draw_debug_textured_quad(const Matrix4& model_matrix, Texture& texture);
    void draw_skybox(Cubemap& skybox);

private:
    static constexpr uint32_t ubo_bindpoint_render_view = 0;

    bool m_created { false };

    ShaderProgram* m_debug_shader { nullptr };
    ShaderProgram* m_skybox_shader { nullptr };
    ShaderProgram* m_text_shader { nullptr };
    GlBuffer m_ubo_render_view {};
};

} // namespace inl
