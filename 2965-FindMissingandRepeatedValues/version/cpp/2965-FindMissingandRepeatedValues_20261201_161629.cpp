// Last updated: 01/12/2026, 16:16:29
// 2965. Find Missing and Repeated Values
1class Solution {
2public:
3    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
4        int n = grid.size();
5        int size = n * n;
6        vector<int>count(size + 1,0);
7
8        for(int i=0; i<n; i++){
9            for(int j=0; j<n; j++){
10                count[grid[i][j]]++;
11            }
12        }
13
14        int a = -1 , b = -1;
15
16        for(int num=1; num <= size ; num++){
17            if(count[num] == 2){
18                a = num;
19            } else if(count[num] == 0){
20                b = num;
21            }
22        }
23        return {a,b};
24    }
25};