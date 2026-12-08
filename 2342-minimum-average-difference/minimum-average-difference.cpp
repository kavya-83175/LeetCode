class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0;
        for(int i=0;i<nums.size();i++){
            total+=1LL*nums[i];
        }
        long long cnt=0,need=0,n=nums.size(),mini=INT_MAX,idx=-1;
        long long dum=total;
        for(int i=0;i<nums.size()-1;i++){
            total-=1LL*nums[i];
            need+=1LL*nums[i];
            cnt++;
            long long avg=abs(1LL*(need/cnt)-1LL*(total/(n-cnt)));
            if(mini>avg){
                mini=avg;
                idx=i;
            }
            // cout<<mini<<" "<<i<<endl;
        }
        if(mini>(dum/n)){
            return idx=(n-1);
        }
        return idx==-1?0:idx;
    }
};