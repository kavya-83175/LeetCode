class Solution {
public:
    class DisjointSet{
        public:
        vector<int>parent;
        vector<int>rank;
        DisjointSet(int n){
            parent.resize(n);
            rank.resize(n,0);
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }
        int find(int n){
            if(parent[n]==n){
                return n;
            }
            return find(parent[n]);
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
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        DisjointSet ds(n);
        for(int i=0;i<edges.size();i++){
            ds.uni(edges[i][0],edges[i][1]);
        }
        if(ds.find(source)==ds.find(destination)) return 1;
        return 0;
    }
};