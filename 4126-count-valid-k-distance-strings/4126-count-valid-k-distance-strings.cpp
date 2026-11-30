class Solution {
public:
        long long mod = 1e9+7;
        long long pow(long long a,long long b){
            long long ans = 1;
            while(b > 0){
                if(b%2==1){
                ans = (ans * a)%mod;
            }
            a = (a * a)%mod;
            b = b/2;
        }
        return ans;
        }
    int countValidStrings(int n, int k) {
       if(k>=n){
        return pow(26,n);
       }
       long long a = pow(26,k);
       long long b = pow(25,n-k);

       return (a*b)%mod;
    }
};