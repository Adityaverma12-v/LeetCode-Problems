class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        queue<int> q;
        vector<int> vis(n, 0);

        q.push(0);
        vis[0] = 1;

        int count = 1;

        while (!q.empty()) {
            int room = q.front();
            q.pop();

            for (auto key : rooms[room]) {
                if (!vis[key]) {
                    vis[key] = 1;
                    count++;
                    q.push(key);
                }
            }
        }

        return count == n;
    }
};