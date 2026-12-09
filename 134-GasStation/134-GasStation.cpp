// Last updated: 09/12/2026, 23:20:09
1class Solution {
2public:
3    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
4        int totalGas =0; int totalCost =0;
5        for(int i=0;i<gas.size();i++){
6            totalGas += gas[i];
7            totalCost += cost[i];
8
9        }
10
11        if(totalGas<totalCost){
12            return -1;
13        }
14        
15        int startIndex =0;
16        int currentGas =0;
17
18        for(int i=0;i<gas.size();i++){
19            
20            currentGas+=gas[i]-cost[i];
21
22           if(currentGas<0){
23            startIndex=i+1;
24            currentGas=0;
25           } 
26        }
27        return startIndex;
28    }
29};