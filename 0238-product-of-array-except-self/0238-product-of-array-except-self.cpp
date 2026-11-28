class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        long long prod = 1;
        int zero_cnt = 0;
        for (int num : nums) {
            if (num != 0) {
                prod *= num;
            } else {
                zero_cnt++;
            }
        }
        vector<int>ans(n,0);
        if(zero_cnt>1) return ans;
        for(int i = 0;i < n;i++){
            if(zero_cnt == 1){
                if(nums[i] == 0){
                    ans[i] = prod;
                }
            }
                else{
                ans[i] = prod/nums[i];
            }
        }
        return ans;
    }
};