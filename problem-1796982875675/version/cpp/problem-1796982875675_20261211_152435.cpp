// Last updated: 11/12/2026, 15:24:35
// 1052. Grumpy Bookstore Owner
1class Solution {
2public:
3    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
4
5        int totalSatisfied = 0;
6        int windowSum = 0;
7        int maxWindow = 0;
8
9        for(int i = 0; i < customers.size(); i++) {
10            if(grumpy[i] == 0) {
11                totalSatisfied += customers[i];
12            }
13        }
14
15        for(int i = 0; i < minutes; i++) {
16            if(grumpy[i] == 1) {
17                windowSum += customers[i];
18            }
19        }
20
21        maxWindow = windowSum;
22
23        int s = 0;
24
25        for(int e = minutes; e < customers.size(); e++) {
26            if(grumpy[s] == 1) {
27                windowSum -= customers[s];
28            }
29
30            if(grumpy[e] == 1) {
31                windowSum += customers[e];
32            }
33
34            maxWindow = max(maxWindow, windowSum);
35
36            s++;
37        }
38
39        return totalSatisfied + maxWindow;
40    }
41};