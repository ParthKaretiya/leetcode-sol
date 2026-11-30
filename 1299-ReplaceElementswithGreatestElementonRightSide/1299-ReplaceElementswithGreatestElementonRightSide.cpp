// Last updated: 30/11/2026, 16:41:59
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        vector<int> ans;
5
6        for(int i = 0; i < arr.size(); i++) {
7            int maxi = -1;
8
9            for(int j = i + 1; j < arr.size(); j++) {
10                if(arr[j] > maxi) {
11                    maxi = arr[j];
12                }
13            }
14
15            ans.push_back(maxi);
16        }
17
18        return ans;
19    }
20};