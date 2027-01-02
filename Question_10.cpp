#include <iostream>
#include <climits>
using namespace std;
#define V 5
int findMin(int dist[], bool visited[]) {
    int min = INT_MAX;
    int index = -1;
    for (int i = 0; i < V; i++) {
        if (!visited[i] && dist[i] < min) {
            min = dist[i];
            index = i;
        }
    }
    return index;
}
void shortestPath(int graph[V][V], int src) {
    int dist[V];
    bool visited[V];
    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = false;
    }
    dist[src] = 0;
    for (int i = 0; i < V; i++) {
        int u = findMin(dist, visited);
        if (u == -1)
            break;

        visited[u] = true;
        for (int j = 0; j < V; j++) {
            if (!visited[j] && graph[u][j] != 0 &&
                dist[u] != INT_MAX &&
                dist[u] + graph[u][j] < dist[j]) {

                dist[j] = dist[u] + graph[u][j];
            }
        }
    }
    cout << "\nShortest paths from vertex " << src << ":\n";
    for (int i = 0; i < V; i++) {
        cout << src << " -> " << i << " = ";
        if (dist[i] == INT_MAX)
            cout << "No Path\n";
        else
            cout << dist[i] << endl;
    }
}
int main() {
    int graph[V][V] = {
        {0, 4, 2, 0, 0},
        {0, 0, 0, 5, 0},
        {0, 1, 0, 8, 0},
        {0, 0, 0, 0, 2},
        {0, 0, 0, 0, 0}
    };
    shortestPath(graph, 0);
    return 0;
}