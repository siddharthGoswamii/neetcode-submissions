class Solution {
private:
    double solve(double x, long long n){
        if(n == 0){
            return 1.0;
        }

        double ans = solve(x, n/2);
        if(n % 2 == 0){
            return ans*ans;
        }else{
            return x*ans*ans;
        }
    }
public:
    double myPow(double x, int n) {
        long long b = n;
        if(b < 0){
            x = 1/x;
            b = -b;
        }
        return solve(x, b);
    }
};