// Last updated: 28/11/2026, 15:03:30
// Removing Stars From a String - 2390
1class Solution {
2public:
3    string removeStars(string s) {
4
5        stack<char>stk;
6
7        for(int i=0; i< s.size(); i++){
8            char cur = s[i];
9            if(cur == '*'){
10                stk.pop();
11            } else{
12                stk.push(cur);
13            }
14        }
15
16        string ans = "";
17
18        while(!stk.empty()){
19            ans += stk.top();
20            stk.pop();
21        }
22
23        reverse(ans.begin() , ans.end());
24        return ans;
25
26
27
28    }
29};
30
31
32     // string c = "";
33
34        // for(int i=0; i<s.size(); i++){
35        //     if(s[i] == '*'){
36        //         c.pop_back();
37        //     } else{
38        //         c += s[i];
39        //     }
40        // }
41        // return c;