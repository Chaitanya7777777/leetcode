class Solution {
public:
    int flipLights(int n, int presses) {
        n=min(n,3);
        if(presses==0){
            return 1;
        }
        else if(presses==1){
            if(n==1)return 2;
            else if(n==2)return 3;
            return 4;
        }
        else if(presses==2){
            if(n==1)return 2;
            else if(n==2)return 4;
            return 7;
        }
        else{
            if(n==1)return 2;
            else if(n==2)return 4;
            return 8;
        }
    }
};