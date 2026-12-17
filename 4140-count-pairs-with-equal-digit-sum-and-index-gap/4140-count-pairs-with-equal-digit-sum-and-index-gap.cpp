class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int>ds;
        for(int i = 0;i < n;i++){
            int temp = nums[i];
            int sum = 0;
            while(temp!=0){
                sum+=temp%10;
                temp/=10;
            }
            ds.push_back(sum);
        }
        unordered_map<int,int>mp;
        long long ans = 0;
        for(int j = d;j < n;j++){
              mp[ds[j-d]]++;
            if(mp.count(ds[j])) {
                ans += mp[ds[j]];
            }
        }
        return ans;
    }
};