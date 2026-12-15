class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<list<int>> graph(n);

        for(int i = 0; i < edges.size(); i++) {
            int x = edges[i][0];
            int y = edges[i][1];

            graph[x].push_back(y);
            graph[y].push_back(x);
        }

        vector<bool> check(n);
        queue<int> travel;
        travel.push(source);

        while(!travel.empty()) {
            int front = travel.front();
            travel.pop();
            if(front == destination) return true;

            for(int num : graph[front]) {
                if(!check[num]) {
                    check[num] = true;
                    travel.push(num);
                }
            }
        }

        return false;
    }
};