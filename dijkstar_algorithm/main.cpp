#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
#include <limits.h>

using namespace std;

int lenght = 0;

static vector<vector<int>> MatrixComposition()
{
    vector<vector<int>> matrix;
    string line;
    while (getline(cin, line) && !line.empty())
    {
        vector<int> row;
        istringstream iss(line);
        int value;
        while (iss >> value)
        {
            row.push_back(value);
        }
        matrix.push_back(row);
    }
    return matrix;
}

void dijkstra(const vector<vector<int>>& graph, int source)
{
    int n = graph.size();
    vector<int> dist(n, INT_MAX);
    vector<bool> visited(n, false);
    dist[source] = 0;
    for (int count = 0; count < n - 1; count++)
    {
        int u = -1;
        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && (u == -1 || dist[i] < dist[u]))
                u = i;
        }
        visited[u] = true;
        for (int v = 0; v < n; v++)
        {
            if (graph[u][v] && !visited[v])
            {
                int newDist = dist[u] + graph[u][v];
                if (newDist < dist[v])
                {
                    dist[v] = newDist;
                }
            }
        }
    }
    cout << "Vertex  Distance from Source\n";
    for (int i = 0; i < n; i++)
    {
        cout << i << "        " << dist[i] << "\n";
    }
}


int main()
{
    vector<vector<int>> m = MatrixComposition();
	dijkstra(m, 0);
    return 0;
}