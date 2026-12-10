class Solution {
public:
    int maximumValue(vector<string>& strs) {
      int maxi = 0;

        for(int i = 0; i < strs.size(); i++) {

            bool isNum = true;

            for(int j = 0; j < strs[i].length(); j++) {
                if(!isdigit(strs[i][j])) {
                    isNum = false;
                    break;
                }
            }

            int val;

            if(isNum) {
                val = stoi(strs[i]);
            }
            else {
                val = strs[i].length();
            }

            maxi = max(maxi, val);
        }

        return maxi;  
    }
};