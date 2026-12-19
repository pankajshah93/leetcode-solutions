class Solution {
public:
long long digitsum(int n){
    long long sum = 0;
    while(n){
        int num = n%10;
        sum += num;
        n/=10;
    }
    return sum; 
}
    int countEven(int num) {
        if(digitsum(num)%2 == 0){
            return num/2;
        }else{
            return (num-1)/2;
        }
        return 0;
    }
};