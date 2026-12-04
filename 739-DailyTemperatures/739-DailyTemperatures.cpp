// Last updated: 04/12/2026, 13:48:52
1class Solution {
2public:
3    vector<int> dailyTemperatures(vector<int>& temperatures) {
4
5        int n = temperatures.size();
6
7        vector<int> ans(n, 0);
8
9        stack<int> st;
10
11        for(int i = 0; i < n; i++) {
12
13            while(!st.empty() && temperatures[i] > temperatures[st.top()]) {
14
15                int idx = st.top();
16                st.pop();
17
18                ans[idx] = i - idx;
19            }
20
21            st.push(i);
22        }
23
24        return ans;
25    }
26};