
#ifndef TRAPEZIUM_H
#define TRAPEZIUM_H

#include "shape_base.h"

template<NumericType T>
class Trapezium : public ShapeBase<T> {
private:
    std::unique_ptr<Vertex<T>> pt1, pt2, pt3, pt4;
    
public:
    Trapezium(T x1, T y1, T x2, T y2, T x3, T y3, T x4, T y4);
    Trapezium(T center_x, T center_y, T top_side, T bottom_side, T h);
    Trapezium(const Trapezium<T>& src);
    Trapezium<T>& operator=(const Trapezium<T>& src);
    
    Vertex<T> centroid() const override;
    double surface() const override;
    void display_points() const override;
    std::unique_ptr<ShapeBase<T>> duplicate() const override;
    bool is_same(const ShapeBase<T>& other) const override;
};

#include "trapezium_impl.h"

#endif