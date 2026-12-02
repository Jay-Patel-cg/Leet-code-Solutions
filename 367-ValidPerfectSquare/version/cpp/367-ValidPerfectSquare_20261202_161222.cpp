// Last updated: 02/12/2026, 16:12:22
// Valid Perfect Square - 367
1class Solution {
2public:
3    bool isPerfectSquare(int num) {
4        if(num == 1) return true; 
5        for(long long int i=0; i<num; i++){
6            if(i*i == num) return true;
7        }
8        return false;
9    }
10};