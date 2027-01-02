class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int p=x;
        int newtime = 0;
            while(p<100){
                if(p<70){
                    if(newtime+fastRate > t){return p;}
                    newtime += fastRate; 
                    p += 1;
                }
                else{
                    if(newtime+slowRate > t){return p;}
                    newtime += slowRate;
                    p += 1;
                }
            }
        return p;
    }
};