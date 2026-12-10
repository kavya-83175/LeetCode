class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        vector<int>ans;
        for(int i=0;i<nums.size()-k+1;i++){
            vector<int>dum1;
            int maxi=INT_MIN;
            for(int j=i;j<i+k;j++){
                dum1.push_back(nums[j]);
                maxi=max(maxi,nums[j]);
            }
            vector<int>dum2=dum1;
            sort(dum1.begin(),dum1.end());
            if(dum1==dum2){
                int t=0;
                if(dum1.size()>=2){
                    int val=dum1[1]-dum1[0];
                    for(int i=1;i<dum1.size();i++){
                        if((dum1[i]-dum1[i-1])!=val || val!=1){
                            ans.push_back(-1);
                            t++;
                            break;
                        }
                    }
                }
                if(t==0)
                ans.push_back(maxi);
            }
            else
            ans.push_back(-1);
        }
        return ans;
    }
};