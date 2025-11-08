#ifndef VERTEX_H
#define VERTEX_H

#include "geometry_base.h"
#include <iostream>

template<NumericType T>
class Vertex {
    T coord_x, coord_y;
    
public:
    Vertex(T x_val = 0, T y_val = 0);
    
    T x() const;
    T y() const;
    void set_x(T x_val);
    void set_y(T y_val);
    
    bool equals(const Vertex<T>& other) const;
    bool not_equals(const Vertex<T>& other) const;
    
    friend std::ostream& operator<<(std::ostream& os, const Vertex<T>& v) {
        os << "(" << v.coord_x << ", " << v.coord_y << ")";
        return os;
    }
};

#include "vertex_impl.h"

#endif