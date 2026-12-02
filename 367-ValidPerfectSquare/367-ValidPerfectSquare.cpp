// Last updated: 02/12/2026, 23:03:49
1class Solution {
2public:
3    bool isPerfectSquare(int num) {
4        long long i = 1;
5        while(i*i <= num){
6            if(i*i == num){
7                return true;
8            }
9
10            i++;
11        }
12        return false;
13
14    }
15
16};