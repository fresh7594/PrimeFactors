#include "gmock/gmock.h"
#include "prime-factors.cpp"
//2->[2]
//3->[3]
//4->[2, 2]
//6->[2, 3]
//8->[2, 2, 2]
//9->[3, 3]
//12->[2, 2, 3]
//14->[2, 7]
using namespace testing;

class PrimeFixture : public Test {
public:
	PrimeFactors prime_factor;
	vector<int> expected;
};

TEST_F(PrimeFixture, Of1) {
	expected = {};
	EXPECT_EQ(expected, prime_factor.of(1));
}
TEST_F(PrimeFixture, Of2) {
	expected = {2};
	EXPECT_EQ(expected, prime_factor.of(2));
}
TEST_F(PrimeFixture, Of3) {
	expected = {3};
	EXPECT_EQ(expected, prime_factor.of(3));
}
TEST_F(PrimeFixture, Of4) {
	expected = {2, 2};
	EXPECT_EQ(expected, prime_factor.of(4));
}
TEST_F(PrimeFixture, Of6) {
	expected = {2, 3};
	EXPECT_EQ(expected, prime_factor.of(6));
}
TEST_F(PrimeFixture, Of9) {
	expected = {3, 3};
	EXPECT_EQ(expected, prime_factor.of(9));
}
TEST_F(PrimeFixture, Of12) {
	expected = {2, 2, 3};
	EXPECT_EQ(expected, prime_factor.of(12));
}

