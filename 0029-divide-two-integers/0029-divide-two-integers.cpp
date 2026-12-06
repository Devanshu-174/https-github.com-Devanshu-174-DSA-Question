class Solution {
public:
    int divide(int dividend, int divisor) {

        if(dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        int Sdend=dividend>>31;
        int Ssor=divisor>>31;
        int i=0;
        long long quo=0;
        long long n = abs((long long)dividend);
        long long d = abs((long long)divisor);
        long long S,OS=d;

        while(n>=d){
            i++;
            S=(long long)d<<i;
            if(S>=n){
                n-=OS;
                quo+=(1LL<<(i-1));
                i=0;
                OS=d;
            }
            else{
                OS=S;
            }
        }
        if(Sdend==Ssor){
            return quo;
        }
        quo=~quo;
        return quo+1;
    }
};