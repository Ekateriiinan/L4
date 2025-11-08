#ifndef SHAPE_BASE_IMPL_H
#define SHAPE_BASE_IMPL_H

#include "shape_base.h"

template<NumericType T>
ShapeBase<T>::operator double() const {
    return surface();
}

template<NumericType T>
bool ShapeBase<T>::is_different(const ShapeBase<T>& other) const {
    return !is_same(other);
}

#endif