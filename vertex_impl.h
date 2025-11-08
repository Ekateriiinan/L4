#ifndef VERTEX_IMPL_H
#define VERTEX_IMPL_H

#include "vertex.h"

template<NumericType T>
Vertex<T>::Vertex(T x_val, T y_val) : coord_x(x_val), coord_y(y_val) {}

template<NumericType T>
T Vertex<T>::x() const { return coord_x; }

template<NumericType T>
T Vertex<T>::y() const { return coord_y; }

template<NumericType T>
void Vertex<T>::set_x(T x_val) { coord_x = x_val; }

template<NumericType T>
void Vertex<T>::set_y(T y_val) { coord_y = y_val; }

template<NumericType T>
bool Vertex<T>::equals(const Vertex<T>& other) const {
    return coord_x == other.coord_x && coord_y == other.coord_y;
}

template<NumericType T>
bool Vertex<T>::not_equals(const Vertex<T>& other) const {
    return !equals(other);
}

#endif