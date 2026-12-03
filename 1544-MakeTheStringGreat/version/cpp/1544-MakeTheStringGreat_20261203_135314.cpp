// Last updated: 03/12/2026, 13:53:14
// 1544. Make The String Great
1class Solution {
2public:
3    bool check(char x , char y){
4        return abs(x - y) == 32;
5    }
6    string makeGood(string s) {
7        string res = "";
8        for(char c : s){
9            if(!res.empty() && check(res.back(), c)){
10                res.pop_back();
11            } else{
12                res += c;
13            }
14        }
15        return res;
16    }
17};