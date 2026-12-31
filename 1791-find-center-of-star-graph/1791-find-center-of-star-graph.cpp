class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> in_degree;

        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];
            in_degree[u]++;
            in_degree[v]++;
        }

        int mx = 0;
        int ans;

        for(auto [key, value] : in_degree){
            if(mx < value){
                mx = value;
                ans = key;
            }
        }

        return ans;
    }
};