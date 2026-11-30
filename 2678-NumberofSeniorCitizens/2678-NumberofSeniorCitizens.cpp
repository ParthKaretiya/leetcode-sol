// Last updated: 30/11/2026, 16:53:42
1class Solution {
2public:
3    int countSeniors(vector<string>& details) {
4        int count = 0;
5        for(int i=0 ;i<details.size();i++){
6            int age = stoi(details[i].substr(11,2));
7            if(age>60){
8                count++;
9            }
10        }
11        return count ;
12    }
13};