#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <memory>
#include <stdexcept>

template<typename U>
class DynamicArray {
private:
    std::shared_ptr<U[]> elements;
    size_t max_capacity;
    size_t element_count;
    
    void expand(size_t new_max);
    
public:
    DynamicArray();
    DynamicArray(size_t initial_max);
    DynamicArray(const DynamicArray& src);
    DynamicArray& operator=(const DynamicArray& src);
    DynamicArray(DynamicArray&& src) noexcept;
    DynamicArray& operator=(DynamicArray&& src) noexcept;
    
    void append(const U& element);
    void append(U&& element);
    void remove(size_t position);
    
    U& operator[](size_t position);
    const U& operator[](size_t position) const;
    
    size_t count() const;
    size_t capacity() const;
    bool is_empty() const;
    
    void reset();
    
    U* start();
    U* finish();
    const U* start() const;
    const U* finish() const;
};

#include "dynamic_array_impl.h"

#endif