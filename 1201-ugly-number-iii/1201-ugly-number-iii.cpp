class Solution {
public:
long long int cntugly(long long int x,long long int a,long long int b,long long int c,long long int lab,long long int lbc,long long int lac,long long int labc){
    return (x/a)+(x/b)+(x/c)-(x/lab)-(x/lbc)-(x/lac)+(x/labc);
}
    int nthUglyNumber(int n, int a, int b, int c) {
        long long int lab=lcm((long long int)a,(long long int)b);
        long long int lac=lcm((long long int)a,(long long int)c);
        long long int lbc=lcm((long long int)b,(long long int)c);
        long long int labc=lcm(lab,(long long int)c);
        long long int l=1,h=2000000000;
        while(l<h){
            long long int mid=l+(h-l)/2;
            if(cntugly(mid,a,b,c,lab,lbc,lac,labc)>=n)h=mid;
            else l=mid+1;
        }
        return l;
    }
};