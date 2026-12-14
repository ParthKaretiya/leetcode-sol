// Last updated: 14/12/2026, 16:58:55
1class Solution {
2public:
3    char findTheDifference(string s, string t) {
4        sort(s.begin(),s.end());
5        sort(t.begin(),t.end());
6
7        int last = t.size();
8        
9        for(int i=0 ; i<t.size();i++){
10            if(s[i]!=t[i]){
11                return t[i];
12            }
13        }
14
15        return t[last-1];
16    }
17};