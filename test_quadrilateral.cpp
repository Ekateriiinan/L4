#include <gtest/gtest.h>
#include "quadrilateral.h"

TEST(QuadrilateralTest, CenterConstructor) {
    Quadrilateral<double> quad(2.0, 3.0, 4.0, 6.0);
    
    auto center = quad.centroid();
    EXPECT_DOUBLE_EQ(center.x(), 2.0);
    EXPECT_DOUBLE_EQ(center.y(), 3.0);
}

TEST(QuadrilateralTest, AreaCalculation) {
    Quadrilateral<double> quad(0.0, 0.0, 4.0, 3.0);
    EXPECT_DOUBLE_EQ(quad.surface(), 12.0);
}

TEST(QuadrilateralTest, CopyConstruction) {
    Quadrilateral<int> original(1, 2, 4, 6);
    Quadrilateral<int> copy(original);
    
    EXPECT_TRUE(original.is_same(copy));
}

TEST(QuadrilateralTest, AssignmentOperator) {
    Quadrilateral<float> quad1(1.0f, 2.0f, 3.0f, 4.0f);
    Quadrilateral<float> quad2(0.0f, 0.0f, 1.0f, 1.0f);
    
    quad2 = quad1;
    EXPECT_TRUE(quad1.is_same(quad2));
}

TEST(QuadrilateralTest, DuplicateMethod) {
    Quadrilateral<double> original(0.0, 0.0, 5.0, 3.0);
    auto duplicate = original.duplicate();
    
    EXPECT_TRUE(original.is_same(*duplicate));
    EXPECT_DOUBLE_EQ(original.surface(), duplicate->surface());
}