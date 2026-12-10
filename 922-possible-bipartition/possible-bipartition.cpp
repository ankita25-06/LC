class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n + 1);
        for (auto& d : dislikes) {
            adj[d[0]].push_back(d[1]);
            adj[d[1]].push_back(d[0]);
        }

        unordered_map<int, int> group;

        for (int i = 1; i <= n; i++) {
            if (group.count(i)) continue; 

            queue<int> q;
            q.push(i);
            group[i] = 1;

            while (!q.empty()) {
                int curr = q.front();
                q.pop();

                for (int enemy : adj[curr]) {
                    if (!group.count(enemy)) {
                        group[enemy] = -group[curr]; 
                        q.push(enemy);
                    } else if (group[enemy] == group[curr]) {
                        return false; 
                    }
                }
            }
        }
        return true;
    }
};