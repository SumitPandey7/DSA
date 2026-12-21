class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = chars.size();
        int cnt = 0;
        unordered_map<char,int>mp;
        for(int i = 0;i < n;i++){
            mp[chars[i]] = limits[i];
        }
        for(int i = 0;i < word.size();i++){
            if(mp[word[i]]>0){
                cnt++;
                mp[word[i]]--;
            }
        }
        return cnt;
    }
};