#include <gtest/gtest.h>
#include "dynamic_array.h"
#include "quadrilateral.h"

TEST(DynamicArrayTest, BasicOperations) {
    DynamicArray<int> arr;
    
    EXPECT_TRUE(arr.is_empty());
    EXPECT_EQ(arr.count(), 0);
    
    arr.append(1);
    arr.append(2);
    arr.append(3);
    
    EXPECT_EQ(arr.count(), 3);
    EXPECT_EQ(arr[0], 1);
    EXPECT_EQ(arr[1], 2);
    EXPECT_EQ(arr[2], 3);
}

TEST(DynamicArrayTest, Removal) {
    DynamicArray<std::string> arr;
    arr.append("first");
    arr.append("second");
    arr.append("third");
    
    arr.remove(1);
    EXPECT_EQ(arr.count(), 2);
    EXPECT_EQ(arr[0], "first");
    EXPECT_EQ(arr[1], "third");
}

TEST(DynamicArrayTest, CopySemantics) {
    DynamicArray<int> original;
    original.append(10);
    original.append(20);
    
    DynamicArray<int> copy(original);
    EXPECT_EQ(copy.count(), 2);
    EXPECT_EQ(copy[0], 10);
    EXPECT_EQ(copy[1], 20);
}

TEST(DynamicArrayTest, MoveSemantics) {
    DynamicArray<int> original;
    original.append(100);
    original.append(200);
    
    DynamicArray<int> moved(std::move(original));
    EXPECT_EQ(moved.count(), 2);
    EXPECT_TRUE(original.is_empty());
}

TEST(DynamicArrayTest, WithShapes) {
    DynamicArray<std::shared_ptr<ShapeBase<double>>> shapes;
    
    shapes.append(std::make_shared<Quadrilateral<double>>(0.0, 0.0, 4.0, 3.0));
    shapes.append(std::make_shared<RegularQuad<double>>(1.0, 1.0, 2.0));
    
    EXPECT_EQ(shapes.count(), 2);
    EXPECT_GT(shapes[0]->surface(), 0);
    EXPECT_GT(shapes[1]->surface(), 0);
}

TEST(DynamicArrayTest, Iteration) {
    DynamicArray<int> arr;
    arr.append(1);
    arr.append(2);
    arr.append(3);
    
    int sum = 0;
    for (size_t i = 0; i < arr.count(); ++i) {
        sum += arr[i];
    }
    EXPECT_EQ(sum, 6);
}

TEST(DynamicArrayTest, ClearAndReset) {
    DynamicArray<double> arr;
    arr.append(1.5);
    arr.append(2.5);
    
    arr.reset();
    EXPECT_TRUE(arr.is_empty());
    EXPECT_EQ(arr.count(), 0);
}