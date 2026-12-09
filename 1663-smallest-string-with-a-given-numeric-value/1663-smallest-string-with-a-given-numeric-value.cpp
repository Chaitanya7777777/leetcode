class Solution {
public:
    string getSmallestString(int n, int k) {
        int i=0;
        string s="";
        while(i<n&&(1+(n-i-1)*26)>=k){
            s+='a';
            i++;
            k--;
        }
        if(i<n&&(k%26)!=0){
            int rem=k%26;
            k-=rem;
            i++;
            s+=('a'+rem-1);
        }
        while(i<n){
            s+='z';
            i++;
        }
        return s;
    }
};