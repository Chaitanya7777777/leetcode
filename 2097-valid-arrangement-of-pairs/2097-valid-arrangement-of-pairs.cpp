class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
      unordered_map<int,vector<int>>adj;

      unordered_map<int,int>indegree,outdegree;

      for(int i =0;i<pairs.size();i++){
        int u = pairs[i][0];
        int v = pairs[i][1];

        adj[u].push_back(v);
        outdegree[u]++;
        indegree[v]++;
      }  
      int start = pairs[0][0];
      for(auto &it : adj){
        int node = it.first;
        if((outdegree[node] - indegree[node]) == 1){
            start = node;
            break;
        }
      }

      stack<int>st;
      vector<int>euler;
      st.push(start);
      while(!st.empty()){
        int s = st.top();
        if(!adj[s].empty()){
            int a = adj[s].back();
            adj[s].pop_back();
            st.push(a);
        }
        else{
            euler.push_back(s);
            st.pop();
        }
      }

      reverse(euler.begin(),euler.end());
      vector<vector<int>>ans;

      for(int i =0;i<euler.size()-1;i++){
        ans.push_back({euler[i],euler[i+1]});
      }
      return ans;
    }
};