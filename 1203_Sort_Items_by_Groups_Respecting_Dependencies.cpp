#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++)
            if (group[i] == -1)
                group[i] = m++;

        vector<vector<int>> itemGraph(n), groupGraph(m);
        vector<int> itemIndegree(n, 0), groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        auto topo = [](vector<vector<int>>& graph,
                       vector<int>& indegree) {
            queue<int> q;
            vector<int> ans;

            for (int i = 0; i < indegree.size(); i++)
                if (indegree[i] == 0) q.push(i);

            while (!q.empty()) {
                int u = q.front();
                q.pop();
                ans.push_back(u);

                for (int v : graph[u])
                    if (--indegree[v] == 0)
                        q.push(v);
            }

            if (ans.size() != graph.size())
                return vector<int>();

            return ans;
        };

        vector<int> itemOrder = topo(itemGraph, itemIndegree);
        vector<int> groupOrder = topo(groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty())
            return {};

        vector<vector<int>> grouped(m);

        for (int item : itemOrder)
            grouped[group[item]].push_back(item);

        vector<int> ans;

        for (int g : groupOrder)
            for (int item : grouped[g])
                ans.push_back(item);

        return ans;
    }
};

int main() {
    int n = 8, m = 2;

    vector<int> group = {-1,-1,1,0,0,1,0,-1};

    vector<vector<int>> beforeItems = {
        {}, {6}, {5}, {6}, {3,6}, {}, {}, {}
    };

    Solution obj;
    vector<int> ans = obj.sortItems(n, m, group, beforeItems);

    for (int x : ans)
        cout << x << " ";

    return 0;
}
