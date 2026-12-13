class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string, unordered_map<string, double>> graph;

        for (int i = 0; i < equations.size(); i++) {
            string a = equations[i][0];
            string b = equations[i][1];

            graph[a][b] = values[i];
            graph[b][a] = 1.0 / values[i];
        }

        function<double(string, string, unordered_set<string>&)> dfs =
        [&](string src, string dest, unordered_set<string>& visited) -> double {
            if (!graph.count(src) || !graph.count(dest)) return -1.0;
            if (src == dest) return 1.0;

            visited.insert(src);

            for (auto& it : graph[src]) {
                if (!visited.count(it.first)) {
                    double result = dfs(it.first, dest, visited);

                    if (result != -1.0) {
                        return it.second * result;
                    }
                }
            }

            return -1.0;
        };

        vector<double> ans;

        for (auto& q : queries) {
            unordered_set<string> visited;
            ans.push_back(dfs(q[0], q[1], visited));
        }

        return ans;
    }
};