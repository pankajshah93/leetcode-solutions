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
        int count = 0;
        if(num < 2){
            return 0;
        }
        for(int i = 2; i <= num; i++){
             if((digitsum(i))%2 == 0){
                count++;
            }
        }
        return count;
    }
};