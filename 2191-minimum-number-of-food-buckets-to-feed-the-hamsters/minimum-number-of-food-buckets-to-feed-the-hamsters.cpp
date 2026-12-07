class Solution {
public:
    int minimumBuckets(string ham) {
        int n=ham.size();
        for(int i=0;i<n;i++){
            if(ham[i]=='.' || ham[i]=='1' || (i>0 && ham[i-1]=='1')){
                continue;
            }
            else if(i<(n-1) && ham[i+1]=='.'){
                ham[i+1]='1';
            }
            else if(i>0 && ham[i-1]=='.'){
                ham[i-1]='1';
            }
            else{
                // cout<<ham<<" "<<i;
                return -1;
            }
        }
        // cout<<ham;
        return count(ham.begin(),ham.end(),'1');
    }
};