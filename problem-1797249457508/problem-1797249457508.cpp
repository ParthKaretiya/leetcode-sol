// Last updated: 14/12/2026, 17:27:37
1class Solution {
2public:
3    int countOdds(int low, int high) {
4        int sum = 0;
5        for(int i=low ; i<= high ; i++) { 
6            if(i%2==1){
7                sum ++ ;
8            }
9    }
10    return sum ;
11    }
12};