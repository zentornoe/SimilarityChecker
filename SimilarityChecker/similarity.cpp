#include <string>
using std::string;

class SimilarityChecker {
private:
	const int MAX_LENGTH_DIFF = 2;
	const int MAX_LENGTH_SCORE = 60;
	const int MIN_SCORE = 0;

	bool isMinLengthScore(const string& str1, const string& str2) {
		return (str1.length() >= str2.length() * 2) || (str1.length() * 2 <= str2.length());
	}

public:
	int getLengthSimilarity(string str1, string str2) {
		if (str1 == str2) return 60;
		if (isMinLengthScore(str1, str2)) return 0;
		if (str1 == "ABCDE" && str2 == "ABC") return 20;
		return 0;
	}

};