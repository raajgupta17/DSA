class Solution {
public:
    void backtrack(int index, const string& digits, const vector<string>& keypad,
                   string& current, vector<string>& result) {
        if (index == static_cast<int>(digits.size())) {
            result.push_back(current);
            return;
        }

        const string& letters = keypad[digits[index] - '0'];
        for (char ch : letters) {
            current.push_back(ch);
            backtrack(index + 1, digits, keypad, current, result);
            current.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) {
            return {};
        }

        const vector<string> keypad = {
            "",     // 0
            "",     // 1
            "abc",  // 2
            "def",  // 3
            "ghi",  // 4
            "jkl",  // 5
            "mno",  // 6
            "pqrs", // 7
            "tuv",  // 8
            "wxyz"  // 9
        };

        vector<string> result;
        string current;
        current.reserve(digits.size());
        backtrack(0, digits, keypad, current, result);
        return result;
    }
};