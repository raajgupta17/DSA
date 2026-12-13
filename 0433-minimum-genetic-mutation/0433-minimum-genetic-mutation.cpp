class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> st(bank.begin(), bank.end());

        if (!st.count(endGene)) return -1;

        queue<string> q;
        q.push(startGene);

        vector<char> genes = {'A', 'C', 'G', 'T'};
        int steps = 0;

        while (!q.empty()) {
            int size = q.size();

            while (size--) {
                string curr = q.front();
                q.pop();

                if (curr == endGene) return steps;

                for (int i = 0; i < 8; i++) {
                    string temp = curr;

                    for (char ch : genes) {
                        temp[i] = ch;

                        if (st.count(temp)) {
                            q.push(temp);
                            st.erase(temp);
                        }
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};
