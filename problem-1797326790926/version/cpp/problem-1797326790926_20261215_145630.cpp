// Last updated: 15/12/2026, 14:56:30
// 1971. Find if Path Exists in Graph
1class Solution {
2public:
3    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
4        vector<list<int>> g(n);
5
6        for(auto edeg : edges){
7            g[edeg[0]].push_back(edeg[1]);
8            g[edeg[1]].push_back(edeg[0]);
9        }
10
11        queue<int> q;
12        vector<int> visited(n, false);
13
14        q.push(source);
15        visited[source] = true;
16
17        while(!q.empty()){
18            int f = q.front();
19            q.pop();
20
21            if(f == destination){
22                return true;
23            }
24
25            for(int node : g[f]){
26                if(!visited[node]){
27                    visited[node] = true;
28                    q.push(node);
29                }
30            }
31        }
32        return false;
33    }
34};