class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>mp;

        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }

        vector<pair<int, char>>v;

        for(auto it: mp){
            v.push_back({it.second, it.first});
        }

        sort(v.begin(), v.end());

        int total = v.size();
        int ans = 0;
        int i=0;
        int cnt = 0;

        while(total-cnt>k){
            ans+=(v[i].first);
            i++;
            cnt++;
        }

        return ans;
    }
};