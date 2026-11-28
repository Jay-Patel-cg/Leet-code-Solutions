// Last updated: 28/11/2026, 15:16:42
// Validate Stack Sequences - 946
1class Solution {
2public:
3    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
4
5        stack<int>s;
6
7        int j = 0;
8
9        for(int i=0; i<pushed.size(); i++){
10            s.push(pushed[i]);
11
12            while(!s.empty() && s.top() == popped[j]){
13                s.pop();
14                j++;
15            }
16        }
17        return s.empty();
18        
19    }
20};