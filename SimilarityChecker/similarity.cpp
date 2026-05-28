#include <string>
#include <algorithm>
using std::string;

class SimilarityChecker {
private:
	const int MAX_LENGTH_DIFF = 2;
	const int MAX_LENGTH_SCORE = 60;
	const int MIN_SCORE = 0;

	bool isMinLengthScore(int str1_length, int str2_length) {
		return (str1_length >= str2_length * 2) || (str1_length * 2 <= str2_length);
	}

	double getPartialPoint(int str1_length, int str2_length) {
		int gap = std::max(str1_length, str2_length) - std::min(str1_length, str2_length);
		return std::max(0.0, (1.0 - static_cast<double>(gap) / static_cast<double>(std::min(str1_length, str2_length))) * MAX_LENGTH_SCORE);
	}

public:
	double getLengthSimilarity(const string& str1, const string& str2) {
		if (str1 == str2) return 60;
		if (isMinLengthScore(str1.length(), str2.length())) return 0;

		return getPartialPoint(str1.length(), str2.length());
	}

};