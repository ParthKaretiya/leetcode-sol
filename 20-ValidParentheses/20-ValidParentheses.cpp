// Last updated: 14/12/2026, 17:14:22
1class Solution {
2public:
3    bool isValid(string s) {
4        stack<char>st;
5      for(int i=0 ;i<s.length();i++){
6            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
7                st.push(s[i]);
8            }
9            else{
10
11                if(st.empty()){
12                    return false;
13                }
14
15                if((s[i] ==')' && st.top() == '(' ||
16                    s[i] == '}' && st.top() == '{' ||
17                    s[i] == ']' && st.top() == '['
18                 )){
19                    st.pop();
20                 }
21                else{
22                    return false;
23                }
24
25            }
26
27
28      }  
29
30      return st.empty();
31    }
32};