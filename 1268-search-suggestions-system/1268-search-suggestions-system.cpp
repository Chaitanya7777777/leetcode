class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(),products.end());
        vector<vector<string>>result;
        int st,bst=0,n=products.size();
        string pre="";
        for(auto& it:searchWord){
            pre+=it;
            st=lower_bound(products.begin()+bst,products.end(),pre)-products.begin();
            vector<string>temp;
            for(int i=st;i<min(st+3,n)&&!products[i].compare(0,pre.length(),pre);i++)temp.push_back(products[i]);
            result.push_back(temp);
            bst=st;
        }
        return result;
    }
};