class Solution {
public:
double myPow(double x, int n) {
// double ans = 1.0;
// long long power = n;
//     if (power == 0 || x == 1.0) {
//         return 1.0;
//     }
//     if (power < 0) {
//         x = 1.0 / x;
//         power = -power;
//     }
//     for (long long i = 0; i < power; i++) {
//         ans *= x;
//     }
//     return ans;
return pow(x,n);
}
};
