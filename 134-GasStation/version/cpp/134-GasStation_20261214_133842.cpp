// Last updated: 14/12/2026, 13:38:42
// 134. Gas Station
1class Solution {
2public:
3    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
4        int totalGas = 0; 
5        int totalCost = 0;
6        int start = 0;
7        int currGas = 0;
8
9        for(int i=0; i<gas.size(); i++){
10            totalGas += gas[i];
11            totalCost += cost[i];
12        }
13
14        if(totalGas < totalCost){
15            return -1;
16        }
17
18        for(int i=0; i<gas.size() ; i++){
19            currGas += (gas[i] - cost[i]);
20            if(currGas < 0){
21                start = i + 1;
22                currGas = 0;
23            }
24        }
25        return start;
26    }
27};