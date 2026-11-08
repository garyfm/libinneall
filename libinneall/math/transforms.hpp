#pragma once

#include <libinneall/math/matrix3.hpp>
#include <libinneall/math/matrix4.hpp>
#include <libinneall/math/vector3.hpp>
#include <libinneall/math/vector4.hpp>

namespace inl {

// TODO: Rework to use Transform

Vector3 scale(Vector3 const& vector, Vector3 const& factors);
Vector3 scale(Vector3 const& vector, float factor);
// TODO: These copy a 16 byte array on return. Fix this
Matrix4 scale(Matrix4 const& matrix, Vector3 const& factors);
Matrix4 scale(Matrix4 const& matrix, float factor);

Vector3 translate(Vector3 const& vector, Vector3 const& translation);
Vector3 translate(Vector3 const& vector, float translation);
Matrix4 translate(Matrix4 const& matrix, Vector3 const& translation);
Matrix4 translate(Matrix4 const& matrix, float translation);

Vector3 rotate(Vector3 const& vector, float angle_radians, Vector3 const& unit_axis);
Matrix4 rotate(Matrix4 const& matrix, float angle_radians, Vector3 const& unit_axis);

Matrix4 perspective(Matrix4 const& matrix, float fov_y, float aspect, float z_near, float z_far);

struct Transform {
    Vector3 position {};
    Vector3 rotation {};
    Vector3 scaling { 1, 1, 1 };

    // TODO: Maybe this should be calculated as the transforms are applied?
    Matrix4 matrix() {
        Matrix4 model { 1 };

        model = scale(model, scaling);
        model = rotate(model, rotation.x, { 1, 0, 0 });
        model = rotate(model, rotation.y, { 0, 1, 0 });
        model = rotate(model, rotation.z, { 0, 0, 1 });
        model = translate(model, position);
        return model;
    }
};

}
