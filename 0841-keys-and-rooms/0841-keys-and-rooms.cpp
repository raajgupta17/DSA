class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> visited(n, false);
        queue<int> q;

        // Start at room 0
        visited[0] = true;
        q.push(0);
        int visitedCount = 1;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            // Collect all keys in the current room
            for (int key : rooms[curr]) {
                if (!visited[key]) {
                    visited[key] = true;
                    visitedCount++;
                    q.push(key);
                }
            }
        }

        // Return true only if every room was reached
        return visitedCount == n;
    }
};