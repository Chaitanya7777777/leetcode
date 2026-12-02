class DSU{
    vector<int>parent,rank;
public:
    DSU(int n){
        parent.resize(n);
        iota(parent.begin(),parent.end(),0);
        rank.resize(n);
    }
    int find(int x){
        if(parent[x]==x)return x;
        return parent[x]=find(parent[x]);
    }
    void unite(int u,int v){
        u=find(u),v=find(v);
        if(u==v)return;
        if(rank[u]<rank[v])swap(u,v);
        parent[v]=u;
        if(rank[u]==rank[v])rank[u]++;
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DSU dsu(n);
        for(auto& it:pairs)dsu.unite(it[0],it[1]);
        vector<int>root(n);
        vector<string>lett(n);
        for(int i=0;i<n;i++)lett[root[i]=dsu.find(i)]+=s[i];
        for(auto& it:lett)sort(it.rbegin(),it.rend());
        for(int i=0;i<n;i++){
            s[i]=lett[root[i]].back();
            lett[root[i]].pop_back();
        }
        return s;
    }
};