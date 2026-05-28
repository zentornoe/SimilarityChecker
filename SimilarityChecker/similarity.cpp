#include <string>
using std::string;

class SimilarityChecker {

public:
	int getLengthSimilarity(string str1, string str2) {
		if (str1 == str2) return 60;
		if ((str1.length() == str2.length() * 2) || (str1.length() * 2 == str2.length())) return 0;
		return 0;
	}

};