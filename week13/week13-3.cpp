//week13-3.cpp 學習計畫 Math 第8題(倒數最後一題)
// Leetcode 50. Pow(x,n)
class Solution {
public: //陷阱4:int有最大範圍，-2147483648轉正，會爆少，改用很長很長的整數
    double myPow(double x, long long int n) {
        cout << "現在x:" << x << "跟n" << n << "\n"; //請印出這行 看n的變化
        if(n==0) return 1;
        //陷阱2: n有負的
        if(n<0) return 1 / myPow(x, -n);
        double half = myPow(x, n/2);
        if(n%2==0) return half * half;
        else return half * x * half;
        //陷阱1: 竟然有小數點
        //double ans = 1; //int ans = 1;
        //陷阱3:n可能超級大-100000000....1000000
        //for(int i=0;i<n;i++) {
        //  ans = ans * x;
        //}
        //return ans;
    }
};
