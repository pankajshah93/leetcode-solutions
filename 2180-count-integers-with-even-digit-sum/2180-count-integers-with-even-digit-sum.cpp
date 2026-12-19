class Solution {
public:
    int countEven(int num) {
        int sumdigit = 0,n = num;
        while(n){
            sumdigit+=n%10;
            n/=10;
        }
        return sumdigit%2? (num-1)/2 : num/2;
    }
};