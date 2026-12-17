class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt = 0;
        unordered_map<int,int>mp;
        for(int i = 0;i < n;i++){
            int r1 = nums[i] + k;
            int r2 = nums[i] - k;

            cnt+= mp[r1];
            cnt+= mp[r2];

            mp[nums[i]] = mp[nums[i]] + 1;
        }
        return cnt;
    }
};