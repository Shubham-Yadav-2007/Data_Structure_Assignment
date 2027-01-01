#include <iostream>
using namespace std;
int graph[5][5] = {
    {0, 1, 0, 1, 0},
    {1, 0, 1, 0, 0},
    {0, 1, 0, 0, 1},
    {1, 0, 0, 0, 0},
    {0, 0, 1, 0, 0}
};
bool visited[5] = {false};
void depthTraversal(int node) {
    visited[node] = true;
    cout << node << " ";

    for (int i = 0; i < 5; i++) {
        if (graph[node][i] == 1 && !visited[i])
            depthTraversal(i);
    }
}
void breadthTraversal(int start) {
    bool seen[5] = {false};
    int queue[5], front = 0, rear = 0;
    queue[rear++] = start;
    seen[start] = true;
    while (front < rear) {
        int node = queue[front++];
        cout << node << " ";
        for (int i = 0; i < 5; i++) {
            if (graph[node][i] == 1 && !seen[i]) {
                queue[rear++] = i;
                seen[i] = true;
            }
        }
    }
}
int main() {
    cout << "Depth First Traversal: ";
    depthTraversal(0);
    cout << "\nBreadth First Traversal: ";
    breadthTraversal(0);
    return 0;
}