class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        for (int i = 0; i < strs[0].size(); ++i) {
            char current = strs[0][i];

            for (int j = 1; j < strs.size(); ++j) {
                // Stop if string j is shorter than index i OR characters differ
                if (i >= strs[j].size() || strs[j][i] != current) {
                    return strs[0].substr(0, i);
                }
            }
        }

        // Every character of strs[0] matched across all strings
        return strs[0];
    }
};