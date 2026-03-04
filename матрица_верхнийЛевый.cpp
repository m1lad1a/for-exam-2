#include <iostream>
#include <vector>

using namespace std;

int M, N;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void dfs(int x, int y,
         vector<vector<bool>>& visited,
         vector<pair<int,int>>& path)
{
    if (x < 0 || x >= M || y < 0 || y >= N)
        return;

    if (visited[x][y])
        return;

    visited[x][y] = true;
    path.push_back({x, y});

    if (x == M - 1 && y == N - 1)
    {
        for (auto cell : path)
            cout << "(" << cell.first << "," << cell.second << ") ";
        cout << endl;
    }
    else
    {
        for (int i = 0; i < 4; i++)
        {
            int newX = x + dx[i];
            int newY = y + dy[i];
            dfs(newX, newY, visited, path);
        }
    }

    visited[x][y] = false;
    path.pop_back();
}

int main()
{
    cin >> M >> N;

    vector<vector<bool>> visited(M, vector<bool>(N, false));
    vector<pair<int,int>> path;

    dfs(0, 0, visited, path);

    return 0;
}
