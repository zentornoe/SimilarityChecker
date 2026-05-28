#include "similarity.cpp"
#include "gmock/gmock.h"

class lengthFixture : public testing::Test {
public:
	SimilarityChecker checker;
	string string1, string2;
	void setString(string str1, string str2) {
		string1 = str1;
		string2 = str2;
	}
	void getExpectScore(int expect_score) {
		EXPECT_EQ(expect_score, checker.getLengthSimilarity(string1, string2));
	}
};

TEST_F(lengthFixture, LengthMatch) {
	setString("ABCDE", "ABCDE");
	getExpectScore(60);
}

TEST_F(lengthFixture, LengthMinScore) {
	setString("ABCDE", "ABCDEABCDE");
	getExpectScore(0);
}

TEST_F(lengthFixture, LengthMinScore2) {
	setString("ABCDE", "ABCDEABCDEABCDE");
	getExpectScore(0);
}

TEST_F(lengthFixture, LengthPartialScore) {
	setString("ABCDE", "ABC");
	getExpectScore(20);
}


TEST_F(lengthFixture, LengthPartialScore2) {
	setString("ABC", "ABCDE");
	getExpectScore(20);
}