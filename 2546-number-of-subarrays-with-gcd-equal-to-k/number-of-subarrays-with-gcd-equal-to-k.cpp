class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        long long ans=0;
        for(int i=0;i<nums.size();i++){
            long long need=1LL*nums[i];
            if(need==k) ans++;
            for(int j=i+1;j<nums.size();j++){
                need=gcd(need,1LL*nums[j]);
                if(need==k) ans++;
            }
        }
        return ans;
    }
};