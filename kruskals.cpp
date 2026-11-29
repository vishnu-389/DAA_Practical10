
#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int src, dest, weight;
};

int parent[100];

int find(int i)
{
    if (parent[i] == i)
        return i;

    return parent[i] = find(parent[i]);
}

void unite(int u, int v)
{
    int x = find(u);
    int y = find(v);

    parent[x] = y;
}

int main()
{
    int n, e;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    Edge edges[100];

    cout << "Enter source, destination and weight:\n";

    for (int i = 0; i < e; i++)
    {
        cin >> edges[i].src
            >> edges[i].dest
            >> edges[i].weight;
    }

    sort(edges, edges + e,
         [](Edge a, Edge b)
         {
             return a.weight < b.weight;
         });

    for (int i = 0; i < n; i++)
        parent[i] = i;

    int total = 0;

    cout << "\nMinimum Spanning Tree:\n";
    cout << "Edge\tWeight\n";

    for (int i = 0; i < e; i++)
    {
        int u = edges[i].src;
        int v = edges[i].dest;

        if (find(u) != find(v))
        {
            cout << u << " - " << v
                 << "\t" << edges[i].weight << endl;

            total += edges[i].weight;
            unite(u, v);
        }
    }

    cout << "Total Minimum Cost = " << total << endl;

    return 0;
}
