#include <gtest/gtest.h>
#include "regular_quad.h"

TEST(RegularQuadTest, AreaCalculation) {
    RegularQuad<double> square(0.0, 0.0, 4.0);
    EXPECT_DOUBLE_EQ(square.surface(), 16.0);
}

TEST(RegularQuadTest, CenterPosition) {
    RegularQuad<float> square(2.0f, 3.0f, 4.0f);
    auto center = square.centroid();
    
    EXPECT_FLOAT_EQ(center.x(), 2.0f);
    EXPECT_FLOAT_EQ(center.y(), 3.0f);
}

TEST(RegularQuadTest, Inheritance) {
    RegularQuad<int> square(1, 1, 5);
    
    EXPECT_GT(square.surface(), 0);
    auto center = square.centroid();
    EXPECT_EQ(center.x(), 1);
    EXPECT_EQ(center.y(), 1);
}

TEST(RegularQuadTest, Duplication) {
    RegularQuad<double> original(0.0, 0.0, 3.0);
    auto copy = original.duplicate();
    
    EXPECT_TRUE(original.is_same(*copy));
}