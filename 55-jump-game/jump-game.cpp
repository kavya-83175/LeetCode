class Solution {
public:
    bool canJump(vector<int>& arr) {
        int maxi=INT_MIN;
        for(int i=0;i<arr.size()-1;i++){
            maxi=max(maxi,(i+arr[i]));
            // cout<<maxi<<" ";
            if(maxi>arr.size()){
                // cout<<"p";
                return 1;
            }
            else if(i==maxi){
                return 0;
            }
        }
        return 1;
    }
};