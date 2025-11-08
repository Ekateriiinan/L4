#ifndef QUADRILATERAL_IMPL_H
#define QUADRILATERAL_IMPL_H

#include "quadrilateral.h"
#include <cmath>

template<NumericType T>
Quadrilateral<T>::Quadrilateral(T x1, T y1, T x2, T y2, T x3, T y3, T x4, T y4) {
    v1 = std::make_unique<Vertex<T>>(x1, y1);
    v2 = std::make_unique<Vertex<T>>(x2, y2);
    v3 = std::make_unique<Vertex<T>>(x3, y3);
    v4 = std::make_unique<Vertex<T>>(x4, y4);
}

template<NumericType T>
Quadrilateral<T>::Quadrilateral(T center_x, T center_y, T width, T height) {
    T half_w = width / 2;
    T half_h = height / 2;
    
    v1 = std::make_unique<Vertex<T>>(center_x - half_w, center_y - half_h);
    v2 = std::make_unique<Vertex<T>>(center_x + half_w, center_y - half_h);
    v3 = std::make_unique<Vertex<T>>(center_x + half_w, center_y + half_h);
    v4 = std::make_unique<Vertex<T>>(center_x - half_w, center_y + half_h);
}

template<NumericType T>
Quadrilateral<T>::Quadrilateral(const Quadrilateral<T>& src) {
    v1 = std::make_unique<Vertex<T>>(src.v1->x(), src.v1->y());
    v2 = std::make_unique<Vertex<T>>(src.v2->x(), src.v2->y());
    v3 = std::make_unique<Vertex<T>>(src.v3->x(), src.v3->y());
    v4 = std::make_unique<Vertex<T>>(src.v4->x(), src.v4->y());
}

template<NumericType T>
Quadrilateral<T>& Quadrilateral<T>::operator=(const Quadrilateral<T>& src) {
    if (this != &src) {
        v1 = std::make_unique<Vertex<T>>(src.v1->x(), src.v1->y());
        v2 = std::make_unique<Vertex<T>>(src.v2->x(), src.v2->y());
        v3 = std::make_unique<Vertex<T>>(src.v3->x(), src.v3->y());
        v4 = std::make_unique<Vertex<T>>(src.v4->x(), src.v4->y());
    }
    return *this;
}

template<NumericType T>
Vertex<T> Quadrilateral<T>::centroid() const {
    T center_x = (v1->x() + v2->x() + v3->x() + v4->x()) / 4;
    T center_y = (v1->y() + v2->y() + v3->y() + v4->y()) / 4;
    return Vertex<T>(center_x, center_y);
}

template<NumericType T>
double Quadrilateral<T>::surface() const {
    T width_val = std::sqrt(std::pow(v2->x() - v1->x(), 2) + std::pow(v2->y() - v1->y(), 2));
    T height_val = std::sqrt(std::pow(v4->x() - v1->x(), 2) + std::pow(v4->y() - v1->y(), 2));
    return width_val * height_val;
}

template<NumericType T>
void Quadrilateral<T>::display_points() const {
    std::cout << "Quadrilateral vertices: " << *v1 << ", " << *v2 << ", " << *v3 << ", " << *v4 << std::endl;
}

template<NumericType T>
std::unique_ptr<ShapeBase<T>> Quadrilateral<T>::duplicate() const {
    return std::make_unique<Quadrilateral<T>>(*this);
}

template<NumericType T>
bool Quadrilateral<T>::is_same(const ShapeBase<T>& other) const {
    const Quadrilateral<T>* quad_ptr = dynamic_cast<const Quadrilateral<T>*>(&other);
    if (!quad_ptr) return false;
    
    return v1->equals(*(quad_ptr->v1)) && v2->equals(*(quad_ptr->v2)) && 
           v3->equals(*(quad_ptr->v3)) && v4->equals(*(quad_ptr->v4));
}

#endif