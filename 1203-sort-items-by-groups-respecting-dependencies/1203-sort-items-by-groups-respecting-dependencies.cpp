class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                         vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                if (group[i] == group[prev]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                } else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topo(itemGraph, itemIndegree);
        vector<int> groupOrder = topo(groupGraph, groupIndegree);

        if (itemOrder.size() != n || groupOrder.size() != m)
            return {};

        vector<vector<int>> groups(m);

        for (int item : itemOrder)
            groups[group[item]].push_back(item);

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groups[g])
                ans.push_back(item);
        }

        return ans;
    }

    vector<int> topo(vector<vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for (int next : graph[node]) {
                indegree[next]--;

                if (indegree[next] == 0)
                    q.push(next);
            }
        }

        return order;
    }
};
