class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        vector<vector<int>> adj(n);
        for(const auto& pair : pairs){
            adj[pair[0]].push_back(pair[1]);
            adj[pair[1]].push_back(pair[0]);
        }

        vector<bool> visited(n,false);
        string ans = s;

        for(int i = 0;i<n;i++){
            if(visited[i])continue;

            queue<int> q;
            q.push(i);
            visited[i] = true;

            vector<int> indices;
            string chars;

            while(!q.empty()){
                int curr = q.front();
                q.pop();

                indices.push_back(curr);
                chars.push_back(s[curr]);

                for (int neighbor : adj[curr]) {
                    if (!visited[neighbor]) {
                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }

            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for (size_t k = 0; k < indices.size(); k++) {
                ans[indices[k]] = chars[k];
            }
        }
        return ans;
    }
};