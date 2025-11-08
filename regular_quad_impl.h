
#ifndef REGULAR_QUAD_IMPL_H
#define REGULAR_QUAD_IMPL_H

#include "regular_quad.h"

template<NumericType T>
RegularQuad<T>::RegularQuad(T x1, T y1, T x2, T y2, T x3, T y3, T x4, T y4) 
    : Quadrilateral<T>(x1, y1, x2, y2, x3, y3, x4, y4) {}

template<NumericType T>
RegularQuad<T>::RegularQuad(T center_x, T center_y, T side_len) 
    : Quadrilateral<T>(center_x, center_y, side_len, side_len) {}

template<NumericType T>
RegularQuad<T>::RegularQuad(const RegularQuad<T>& src) : Quadrilateral<T>(src) {}

template<NumericType T>
void RegularQuad<T>::display_points() const {
    std::cout << "Regular quadrilateral vertices: ";
    Quadrilateral<T>::display_points();
}

template<NumericType T>
std::unique_ptr<ShapeBase<T>> RegularQuad<T>::duplicate() const {
    return std::make_unique<RegularQuad<T>>(*this);
}

#endif