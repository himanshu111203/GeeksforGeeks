class Solution {
public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj,
                             int src, int dest) {

        int n = adj.size();

        vector<long long> dist(n + 1, LLONG_MAX);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[dest] = 0;
        pq.push({0, dest});

        // Dijkstra from destination
        while (!pq.empty()) {

            long long d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (d > dist[node])
                continue;

            for (auto &edge : adj[node - 1]) {

                int neighbour = edge[0];
                int weight = edge[1];

                if (d + weight < dist[neighbour]) {

                    dist[neighbour] = d + weight;
                    pq.push({dist[neighbour], neighbour});
                }
            }
        }

        if (dist[src] == LLONG_MAX)
            return {-1};

        // Reconstruct lexicographically smallest path
        vector<int> path;
        int node = src;

        path.push_back(node);

        while (node != dest) {

            int nextNode = -1;

            for (auto &edge : adj[node - 1]) {

                int neighbour = edge[0];
                int weight = edge[1];

                if (dist[node] == (long long)weight + dist[neighbour]) {

                    if (nextNode == -1 || neighbour < nextNode)
                        nextNode = neighbour;
                }
            }

            node = nextNode;
            path.push_back(node);
        }

        return path;
    }
};
