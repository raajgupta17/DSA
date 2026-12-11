class Solution {
public:
void backtrack(int index, int remaining, const vector<int>& candidates,
                   vector<int>& current, vector<vector<int>>& result) {
        if (remaining == 0) {
            result.push_back(current);
            return;
        }
        if (remaining < 0 || index == static_cast<int>(candidates.size())) {
            return;
        }

        // Option 1: Include candidates[index] (can reuse same index)
        current.push_back(candidates[index]);
        backtrack(index, remaining - candidates[index], candidates, current, result);
        current.pop_back();

        // Option 2: Skip candidates[index] and move forward
        backtrack(index + 1, remaining, candidates, current, result);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(0, target, candidates, current, result);
        return result;
    }
};