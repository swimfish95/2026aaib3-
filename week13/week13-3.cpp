// week13-3.cpp 學習計畫 Math 第8題(倒數最後一題)
// LeetCode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x, long long n) { // 把 int 改成 long long
        if (n==0) return 1;
        if (n<0) return 1 / myPow(x, -n); // 現在 -(-2147483648) 不會溢位了
        double half = myPow(x, n/2);
        if (n%2==0) return half * half;
        else return half * x * half;
    }
};
