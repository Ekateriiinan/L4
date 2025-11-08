#ifndef TRAPEZIUM_IMPL_H
#define TRAPEZIUM_IMPL_H

#include "trapezium.h"
#include <cmath>

template<NumericType T>
Trapezium<T>::Trapezium(T x1, T y1, T x2, T y2, T x3, T y3, T x4, T y4) {
    pt1 = std::make_unique<Vertex<T>>(x1, y1);
    pt2 = std::make_unique<Vertex<T>>(x2, y2);
    pt3 = std::make_unique<Vertex<T>>(x3, y3);
    pt4 = std::make_unique<Vertex<T>>(x4, y4);
}

template<NumericType T>
Trapezium<T>::Trapezium(T center_x, T center_y, T top_side, T bottom_side, T h) {
    T top_half = top_side / 2;
    T bottom_half = bottom_side / 2;
    
    pt1 = std::make_unique<Vertex<T>>(center_x - bottom_half, center_y - h/2);
    pt2 = std::make_unique<Vertex<T>>(center_x + bottom_half, center_y - h/2);
    pt3 = std::make_unique<Vertex<T>>(center_x + top_half, center_y + h/2);
    pt4 = std::make_unique<Vertex<T>>(center_x - top_half, center_y + h/2);
}

template<NumericType T>
Trapezium<T>::Trapezium(const Trapezium<T>& src) {
    pt1 = std::make_unique<Vertex<T>>(src.pt1->x(), src.pt1->y());
    pt2 = std::make_unique<Vertex<T>>(src.pt2->x(), src.pt2->y());
    pt3 = std::make_unique<Vertex<T>>(src.pt3->x(), src.pt3->y());
    pt4 = std::make_unique<Vertex<T>>(src.pt4->x(), src.pt4->y());
}

template<NumericType T>
Trapezium<T>& Trapezium<T>::operator=(const Trapezium<T>& src) {
    if (this != &src) {
        pt1 = std::make_unique<Vertex<T>>(src.pt1->x(), src.pt1->y());
        pt2 = std::make_unique<Vertex<T>>(src.pt2->x(), src.pt2->y());
        pt3 = std::make_unique<Vertex<T>>(src.pt3->x(), src.pt3->y());
        pt4 = std::make_unique<Vertex<T>>(src.pt4->x(), src.pt4->y());
    }
    return *this;
}

template<NumericType T>
Vertex<T> Trapezium<T>::centroid() const {
    T center_x = (pt1->x() + pt2->x() + pt3->x() + pt4->x()) / 4;
    T center_y = (pt1->y() + pt2->y() + pt3->y() + pt4->y()) / 4;
    return Vertex<T>(center_x, center_y);
}

template<NumericType T>
double Trapezium<T>::surface() const {
    T bottom_len = std::sqrt(std::pow(pt2->x() - pt1->x(), 2) + std::pow(pt2->y() - pt1->y(), 2));
    T top_len = std::sqrt(std::pow(pt3->x() - pt4->x(), 2) + std::pow(pt3->y() - pt4->y(), 2));
    T height_val = std::abs(pt3->y() - pt1->y());
    
    return (top_len + bottom_len) * height_val / 2;
}

template<NumericType T>
void Trapezium<T>::display_points() const {
    std::cout << "Trapezium vertices: " << *pt1 << ", " << *pt2 << ", " << *pt3 << ", " << *pt4 << std::endl;
}

template<NumericType T>
std::unique_ptr<ShapeBase<T>> Trapezium<T>::duplicate() const {
    return std::make_unique<Trapezium<T>>(*this);
}

template<NumericType T>
bool Trapezium<T>::is_same(const ShapeBase<T>& other) const {
    const Trapezium<T>* trap_ptr = dynamic_cast<const Trapezium<T>*>(&other);
    if (!trap_ptr) return false;
    
    return pt1->equals(*(trap_ptr->pt1)) && pt2->equals(*(trap_ptr->pt2)) && 
           pt3->equals(*(trap_ptr->pt3)) && pt4->equals(*(trap_ptr->pt4));
}

#endif