#include <string>
#include <iostream>
using std::string;

class SimilarityChecker {
private:
	const int MAX_LENGTH_DIFF = 2;
	const int MAX_LENGTH_SCORE = 60;
	const int MIN_SCORE = 0;

	bool isMinLengthScore(const string& str1, const string& str2) {
		return (str1.length() >= str2.length() * 2) || (str1.length() * 2 <= str2.length());
	}

	double getPartialPoint(const string& str1, const string& str2) {
		int gap = 0;
		if (str1.length() > str2.length()) {
			gap = (str1.length() - str2.length());
			return (1.0 - static_cast<double>(gap) / static_cast<double>(str2.length())) * MAX_LENGTH_SCORE;
		}
		gap = str2.length() - str1.length();
		return (1.0 - static_cast<double>(gap) / static_cast<double>(str1.length())) * MAX_LENGTH_SCORE;
	}

public:
	double getLengthSimilarity(string str1, string str2) {
		if (str1 == str2) return 60;
		if (isMinLengthScore(str1, str2)) return 0;

		return getPartialPoint(str1, str2);
	}

};