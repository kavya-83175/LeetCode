class Solution {
public:
    void check(int a,int b,int c,int &mini){
        if(max(a,max(b,c))-min(a,min(b,c))>=mini){
            return;
        }
        mini=max(a,max(b,c))-min(a,min(b,c));
        check(a,b,a+b,mini);
        check(a,a+c,c,mini);
        check(b+c,b,c,mini);
    }
    int minRange(int a, int b, int c) {
        int mini=INT_MAX;
        check(a,b,c,mini);
        return mini;
    }
};