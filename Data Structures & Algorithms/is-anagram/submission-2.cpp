class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.size() != t.size())
            return false;
        
        unordered_map<char, int> strOneCount;
        unordered_map<char, int> strTwoCount;

        for(char c: s) {
            if (strOneCount.count(c) == 0) {
                strOneCount[c] = 1;
            } else {
                strOneCount[c]++;
            }
        }

        for(char c: t) {
            if (strTwoCount.count(c) == 0) {
                strTwoCount[c] = 1;
            } else {
                strTwoCount[c]++;
            }
        }

        for(char c: s) {
            if (strOneCount[c] != strTwoCount[c])
                return false;
        }

        return true;
    }
};
