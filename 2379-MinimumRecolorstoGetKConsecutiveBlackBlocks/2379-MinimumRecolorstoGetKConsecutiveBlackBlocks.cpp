// Last updated: 28/11/2026, 20:52:42
1class Solution {
2public:
3    int minimumRecolors(string blocks, int k) {
4
5        int count = 0;
6        int ans = INT_MAX;
7
8        for(int i = 0; i < k; i++) {
9            if(blocks[i] == 'W') {
10                count++;
11            }
12        }
13
14        ans = count;
15
16        for(int i = k; i < blocks.size(); i++) {
17
18            if(blocks[i-k] == 'W') {
19                count--;
20            }
21
22            if(blocks[i] == 'W') {
23                count++;
24            }
25
26            ans = min(ans, count);
27        }
28
29        return ans;
30    }
31};