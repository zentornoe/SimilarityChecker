#include "similarity.cpp"
#include "gmock/gmock.h"

TEST(SimilarityCheck, LengthMatch) {
	SimilarityChecker checker;
	string str1 = "ABCDE";
	string str2 = "ABCDE";
	int expect = 60;
	EXPECT_EQ(expect, checker.getLengthSimilarity(str1, str2));
}

TEST(SimilarityCheck, LengthMinScore) {
	SimilarityChecker checker;
	string str1 = "ABCDE";
	string str2 = "ABCDEABCDE";
	int expect = 0;
	EXPECT_EQ(expect, checker.getLengthSimilarity(str1, str2));
}