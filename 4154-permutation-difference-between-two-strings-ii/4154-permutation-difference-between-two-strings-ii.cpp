class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,vector<int>>mp;

        for(int j = 0;j < t.size();j++){
            mp[t[j]].push_back(j);
        }
         unordered_map<char,int>used;
         long long ans = 0;
         for(int i = 0;i < s.size();i++){
            char c = s[i];
            ans+=abs(i-mp[c][used[c]++]);
         }
         return ans;
    }
};