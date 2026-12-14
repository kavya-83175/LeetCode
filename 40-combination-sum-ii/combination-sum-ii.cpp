class Solution {
public:
    void check(vector<int>&can,int idx,int target,vector<int>&dum,vector<vector<int>>&ans){
        if(target==0){
            ans.push_back(dum);
            return;
        }
        for(int i=idx;i<can.size();i++){
            if(i>idx && can[i]==can[i-1]){
                continue;
            }
            else if(can[i]>target){
                break;
            }
            dum.push_back(can[i]);
            check(can,i+1,target-can[i],dum,ans);
            dum.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& can, int target) {
        sort(can.begin(),can.end());
        vector<vector<int>>ans;
        vector<int>dum;
        check(can,0,target,dum,ans);
        return ans;
    }
};