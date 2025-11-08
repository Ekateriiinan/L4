#ifndef QUADRILATERAL_H
#define QUADRILATERAL_H

#include "shape_base.h"

template<NumericType T>
class Quadrilateral : public ShapeBase<T> {
protected:
    std::unique_ptr<Vertex<T>> v1, v2, v3, v4;
    
public:
    Quadrilateral(T x1, T y1, T x2, T y2, T x3, T y3, T x4, T y4);
    Quadrilateral(T center_x, T center_y, T width, T height);
    Quadrilateral(const Quadrilateral<T>& src);
    Quadrilateral<T>& operator=(const Quadrilateral<T>& src);
    
    Vertex<T> centroid() const override;
    double surface() const override;
    void display_points() const override;
    std::unique_ptr<ShapeBase<T>> duplicate() const override;
    bool is_same(const ShapeBase<T>& other) const override;
};

#include "quadrilateral_impl.h"

#endif