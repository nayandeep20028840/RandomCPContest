long long bfs(long long start, long long destination, vector<vector<pair<long long, long long>>>& graph, int numNodes) {
        priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<pair<long long, long long>>> pq;
        vector<long long> distances(2 * numNodes, LLONG_MAX);
        pq.push({0, start});
        distances[start] = 0;
        while (!pq.empty()) {
            long long currentNode = pq.top().second; 
            pq.pop();
            for (auto edge : graph[currentNode]) {
                long long weight = edge.second, neighbor = edge.first;
                if (distances[neighbor] > distances[currentNode] + weight) {
                    distances[neighbor] = distances[currentNode] + weight;
                    pq.push({distances[neighbor], neighbor});
                }
            }
        }
        return distances[destination];
    }

    long long minTime(int numNodes, int transitionTime, int startCity, int destinationCity, int numAirlineEdges, int numRailwayEdges,
                vector<vector<int>> airlineEdges, vector<vector<int>> railwayEdges) {

        vector<vector<pair<long long, long long>>> transportationGraph(2 * numNodes, vector<pair<long long, long long>>());

        for (auto edge : airlineEdges) {
            transportationGraph[edge[0]].push_back({edge[1], edge[2]});
        }

        for (auto edge : railwayEdges) {
            transportationGraph[edge[0] + numNodes].push_back({edge[1] + numNodes, edge[2]});
        }

        for (int i = 0; i < numNodes; i++) {
            transportationGraph[i].push_back({i + numNodes, transitionTime});
            transportationGraph[i + numNodes].push_back({i, transitionTime});
        }

        long long route1 = bfs(startCity, destinationCity, transportationGraph, numNodes);
        long long route2 = bfs(startCity, destinationCity + numNodes, transportationGraph, numNodes);
        long long route3 = bfs(startCity + numNodes, destinationCity, transportationGraph, numNodes);
        long long route4 = bfs(startCity + numNodes, destinationCity + numNodes, transportationGraph, numNodes);
        long long minTime = min({route1, route2, route3, route4});

        if (minTime == LLONG_MAX) return -1;

        return minTime;