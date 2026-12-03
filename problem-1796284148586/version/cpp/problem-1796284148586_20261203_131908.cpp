// Last updated: 03/12/2026, 13:19:08
// 374. Guess Number Higher or Lower
1/** 
2 * Forward declaration of guess API.
3 * @param  num   your guess
4 * @return 	     -1 if num is higher than the picked number
5 *			      1 if num is lower than the picked number
6 *               otherwise return 0
7 * int guess(int num);
8 */
9
10class Solution {
11public:
12    int guessNumber(int n) {
13        int start = 1 , end = n;
14
15        while(start <= end){
16            int mid = start + (end-start)/2;
17            int result = guess(mid);
18
19            if(result == 0){
20                return mid;
21            } else if(result == 1){
22                start = mid +1;
23            } else{
24                end = mid - 1;
25            }
26        }
27        return -1;
28    }
29};