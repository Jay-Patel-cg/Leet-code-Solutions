// Last updated: 01/12/2026, 10:17:14
// Number of Senior Citizens - 2678
1class Solution {
2public:
3    int countSeniors(vector<string>& details) {
4        int count = 0;
5        for(int i=0; i<details.size(); i++){
6            if( details[i][11] > '6' || (details[i][11] == '6' && details[i][12] > '0')){
7                count++;
8            }
9        }
10        return count;
11    }
12};