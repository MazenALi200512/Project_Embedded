#include <gtest/gtest.h>
#include "../src/rvv_test.h"

TEST(RVVTest, VectorAdd) {

    int32_t a[4] = {1,2,3,4};
    int32_t b[4] = {10,20,30,40};
    int32_t c[4] = {0};

    vector_add(a, b, c, 4);

    EXPECT_EQ(c[0], 11);
    EXPECT_EQ(c[1], 22);
    EXPECT_EQ(c[2], 33);
    EXPECT_EQ(c[3], 44);
}