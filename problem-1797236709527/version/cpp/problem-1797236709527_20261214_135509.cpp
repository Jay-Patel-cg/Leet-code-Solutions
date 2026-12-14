// Last updated: 14/12/2026, 13:55:09
// 151. Reverse Words in a String
1class Solution {
2public:
3    string reverseWords(string s) {
4       int n = s.length();
5       string ans = "";
6
7       reverse(s.begin() , s.end());
8
9       for(int i=0; i<n ; i++){
10        string word = "";
11        while(i < n && s[i] != ' '){
12            word += s[i];
13            i++;
14        }
15        reverse(word.begin() , word.end());
16
17        if(word.length() > .0){
18            ans += " " + word;
19        }
20
21       } 
22       return ans.substr(1);
23    }
24};