class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> freq;

        for(char c : s){
            freq[c]++;
        }

        vector<int> v;

        for(auto it : freq){
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int ans = 0;

        while(v.size() > k){
            ans += v[0];
            v.erase(v.begin());
        }

        return ans;
    }
};