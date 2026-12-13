class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        int n = quality.size();

        vector<pair<double, int>> workers;

        for (int i = 0; i < n; i++) {
            workers.push_back({(double)wage[i] / quality[i], quality[i]});
        }

        sort(workers.begin(), workers.end());

        priority_queue<int> pq;
        int totalQuality = 0;
        double ans = DBL_MAX;

        for (auto& worker : workers) {
            totalQuality += worker.second;
            pq.push(worker.second);

            if (pq.size() > k) {
                totalQuality -= pq.top();
                pq.pop();
            }

            if (pq.size() == k) {
                ans = min(ans, totalQuality * worker.first);
            }
        }

        return ans;
    }
};