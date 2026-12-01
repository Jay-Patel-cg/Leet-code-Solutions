// Last updated: 01/12/2026, 10:08:07
// Replace Elements with Greatest Element on Right Side - 1299
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4
5        if(arr.size() == 1){
6            arr[0] = -1;
7            return arr;
8        }
9
10        for(int i=0; i<arr.size()-1; i++){
11            int max = 0;
12            for(int j=i+1; j<arr.size(); j++){
13                if(arr[j] > max){
14                    max = arr[j];
15                }
16            }
17            arr[i] = max;
18        }
19        arr[arr.size()-1] = -1;
20        return arr;
21    }
22};