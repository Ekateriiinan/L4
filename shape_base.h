#ifndef SHAPE_BASE_H
#define SHAPE_BASE_H

#include "vertex.h"
#include <memory>

template<NumericType T>
class ShapeBase {
public:
    virtual ~ShapeBase() = default;
    
    virtual Vertex<T> centroid() const = 0;
    virtual double surface() const = 0;
    virtual void display_points() const = 0;
    virtual std::unique_ptr<ShapeBase<T>> duplicate() const = 0;
    
    explicit virtual operator double() const;
    
    virtual bool is_same(const ShapeBase<T>& other) const = 0;
    virtual bool is_different(const ShapeBase<T>& other) const;
};

#include "shape_base_impl.h"

#endif