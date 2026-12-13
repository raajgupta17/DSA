class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> mp1(26, "");
        unordered_map<string, char> mp2;
        stringstream ss(s);
        string word;
        int i = 0;

        while (ss >> word) {
            if (i >= pattern.size()) return false;

            char ch = pattern[i];

            if (mp1[ch - 'a'] != "" && mp1[ch - 'a'] != word) {
                return false;
            }

            if (mp2.count(word) && mp2[word] != ch) {
                return false;
            }

            mp1[ch - 'a'] = word;
            mp2[word] = ch;
            i++;
        }

        return i == pattern.size();
    }
};