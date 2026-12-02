/*class Solution {
public:
    double myPow(double x, int n) {
        double result=1.0;
        long long power=n;
        if(power<0){
            power=-power;
        }
        for(long long i=0;i<power;i++){
            result=result*x;
        }
         if(n < 0) {
            result = 1.0 / result;
        }
        return result;
    }
};*/
class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        long double base = x;
        long double result = 1.0;

        if(power < 0) {
            power = -power;
            base = 1.0 / base;
        }

        while(power > 0) {
            if(power % 2 == 1) {
                result *= base;
            }

            base *= base;
            power /= 2;
        }

        return (double)result;
    }
};