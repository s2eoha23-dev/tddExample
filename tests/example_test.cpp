#include "gtest/gtest.h"
#include "example.h"

TEST(ExampleTest, AddReturnsSum) {
  EXPECT_EQ(tdd_example::add(2, 3), 5);
  EXPECT_EQ(tdd_example::add(-1, 1), 0);
  EXPECT_EQ(tdd_example::add(-2, -3), -5);
}
