#include <gtest/gtest.h>
#include "vertex.h"

TEST(VertexTest, ConstructionAndAccess) {
    Vertex<int> v1(5, 10);
    EXPECT_EQ(v1.x(), 5);
    EXPECT_EQ(v1.y(), 10);
}

TEST(VertexTest, DefaultConstruction) {
    Vertex<double> v;
    EXPECT_EQ(v.x(), 0);
    EXPECT_EQ(v.y(), 0);
}

TEST(VertexTest, EqualityComparison) {
    Vertex<float> v1(1.5f, 2.5f);
    Vertex<float> v2(1.5f, 2.5f);
    Vertex<float> v3(3.0f, 4.0f);
    
    EXPECT_TRUE(v1.equals(v2));
    EXPECT_FALSE(v1.equals(v3));
    EXPECT_TRUE(v1.not_equals(v3));
}

TEST(VertexTest, Modification) {
    Vertex<int> v(1, 2);
    v.set_x(10);
    v.set_y(20);
    
    EXPECT_EQ(v.x(), 10);
    EXPECT_EQ(v.y(), 20);
}