typedef long long int ll;
ll digitSum(ll x){
    ll sum = 0;
    while(x>0){
        sum = sum + (x%10);
        x/=10;
    }
    return sum;
}
class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        ll n = nums.size();
        unordered_map<int,int>mp;
        ll i = -1*(d);
        ll count = 0;
        for(ll j = 0;j <=n-1;j++){
            if(i>=0){
                ll u = digitSum(nums[i]);
                mp[u] = mp[u]+1;
            }
            ll p = digitSum(nums[j]);
            count = count+mp[p];
            i++;
        }
        return count;
    }
};