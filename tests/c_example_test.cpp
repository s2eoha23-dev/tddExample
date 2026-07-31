#include "gtest/gtest.h"
#include "c_example.h"

TEST(CExampleTest, AddReturnsSum) {
  EXPECT_EQ(c_add(2, 3), 5);
  EXPECT_EQ(c_add(-1, 1), 0);
  EXPECT_EQ(c_add(-2, -3), -5);
}

TEST(CExampleTest, FizzBuzzReturnsExpectedString) {
  EXPECT_STREQ(fizzbuzz(3), "Fizz");
  EXPECT_STREQ(fizzbuzz(5), "Buzz");
  EXPECT_STREQ(fizzbuzz(15), "FizzBuzz");
  EXPECT_STREQ(fizzbuzz(7), "7");
}
