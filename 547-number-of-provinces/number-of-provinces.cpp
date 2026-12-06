class DisjointSet{
    public:
    vector<int>parent,rank;
    DisjointSet(int n){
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
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        DisjointSet ds(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    ds.uni(i,j);
                }
            }
        }
        set<int>st;
        for(int i=0;i<ds.parent.size();i++){
            st.insert(ds.find(ds.parent[i]));
        }
        return st.size();
    }
};