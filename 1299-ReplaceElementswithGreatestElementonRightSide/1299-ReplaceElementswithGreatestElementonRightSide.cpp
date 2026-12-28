// Last updated: 12/28/2026, 10:00:17 PM
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int maxi = -1;
5
6        for(int i = arr.size()-1; i >= 0; i--) {
7            int temp = arr[i];
8            arr[i] = maxi;
9            maxi = max(maxi, temp);
10        }
11
12        return arr;
13    }
14};