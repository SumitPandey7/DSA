class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt = 0;
        unordered_map<int,int>mp;
        for(int i = 0;i < n;i++){

            cnt+= mp[nums[i] + k];
            cnt+= mp[nums[i] - k];

            mp[nums[i]]++;
        }
        return cnt;
    }
};