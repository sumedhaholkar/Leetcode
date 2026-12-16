class Solution {
private:
    static const long long MOD=1000000007;
    long long modPower(long long base,long long expo){
        long long result=1;
        while(expo>0){
            if(expo%2==1){
                result=(result*base)%MOD;

            }
            base=(base*base)%MOD;
            expo/=2;

        }
        return result;
    }
public:
    int countGoodNumbers(long long n) {
        long long even=(n+1)/2;
        long long odd=n/2;
        long long evenways=modPower(5,even);
        long long  oddways=modPower(4,odd);
        return (evenways*oddways)%MOD;
    }
};