
#ifndef REGULAR_QUAD_H
#define REGULAR_QUAD_H

#include "quadrilateral.h"

template<NumericType T>
class RegularQuad : public Quadrilateral<T> {
public:
    RegularQuad(T x1, T y1, T x2, T y2, T x3, T y3, T x4, T y4);
    RegularQuad(T center_x, T center_y, T side_len);
    RegularQuad(const RegularQuad<T>& src);
    
    void display_points() const override;
    std::unique_ptr<ShapeBase<T>> duplicate() const override;
};

#include "regular_quad_impl.h"

#endif