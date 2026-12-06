class DSU{
    public:
    vector<int>parent;
    vector<int>rank;
    DSU(int n){
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }
    int find(int p){
        if(parent[p]==p){
            return p;
        }
        return parent[p]=find(parent[p]);
    }
    void uni(int u,int v){
        int ulpu=find(u);
        int ulpv=find(v);
        if(ulpu==ulpv){
            return;
        }
        else if(rank[ulpu]>rank[ulpv]){
            parent[ulpv]=ulpu;
            return;
        }
        else if(rank[ulpv]>rank[ulpu]){
            parent[ulpu]=ulpv;
            return;
        }
        else{
            parent[ulpv]=ulpu;
            rank[ulpu]++;
            return;
        }
    }
};

class Solution {
public:
    bool equationsPossible(vector<string>& equ) {
        DSU ds(26);
        for(int i=0;i<equ.size();i++){
            int val1=int(equ[i][0]-'a');
            int val2=int(equ[i][3]-'a');
            if(equ[i][1]=='='){
                ds.uni(val1,val2);
            }
        }
        for(int i=0;i<equ.size();i++){
            int val1=int(equ[i][0]-'a');
            int val2=int(equ[i][3]-'a');
            if(equ[i][1]!='='){
                if(ds.find(val1)==ds.find(val2)){
                    return 0;
                }
            }
        }
        return 1;
    }
};