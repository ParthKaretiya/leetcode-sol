// Last updated: 14/12/2026, 17:25:30
1class Solution {
2public:
3    int climbStairs(int n) {
4       if(n == 1) return 1;
5       if(n == 2) return 2;
6        int a = 1;
7        int b = 2 ;
8        int c ;
9        for(int i=2 ; i<n ; i++){
10            c = a+b;
11            a = b;
12            b = c;
13        }
14
15        return b;
16    }
17};