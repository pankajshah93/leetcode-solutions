class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int nowtime = 0;
        if(slowRate > t && fastRate > t){
            return x;
        }
        int diff = 0,newx = x;
        if(x < 70){
            if(t >= fastRate){
                newx+=t/fastRate;
                if(newx >= 70){
                    diff = newx - 70;
                    x = 70;
                }else{
                    return newx;
                } 
                t-=fastRate*(t/fastRate-diff);
            }
        } 
        if(x >= 70){
            if(t >= slowRate){
                x+=t/slowRate;
                if(x > 100){
                    return 100;
                }
            }
        } 
        
        return x;
    }
};