class Solution {
public:
    double myPow(double x, int n) {
        long long N =n;
        if( N == 0){
            return 1;
        }
        
        int sign = N/abs(N);
        double a= 1;
        N = abs(N);

        while (N != 0){
            if (N%2 == 1){
                a = a*x;
                N--;
            }
            else{
                x = x*x;
                N = N/2;
            }

        }

        if (sign != 1){
            return 1/a;
        }
        else{
            return a;
        }
    }
};