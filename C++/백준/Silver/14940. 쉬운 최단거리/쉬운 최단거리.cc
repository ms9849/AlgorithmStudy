#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>
#include <cstring>

using namespace std;

vector<pair<int, int>> vecDirs = {
	{ 1,0 },
	{ -1,0 },
	{ 0,1 },
	{ 0,-1 }
};
int iMap[1001][1001] = {}, iN{}, iM{};
int iVisited[1001][1001] = {};

int main(void* pArg)
{
	queue<pair<pair<int, int>, int>> q = {};
	cin >> iN >> iM;

	memset(iVisited, -1, sizeof(iVisited));

	for (int i = 0; i < iN; ++i)
	{
		for (int j = 0; j < iM; ++j)
		{
			cin >> iMap[i][j];

			if (iMap[i][j] == 2)
			{
				q.push({ { i,j }, 0 });
				iVisited[i][j] = 0;
			}
		}
	}

	while (!q.empty())
	{
		pair<int, int> CurNode = q.front().first;
		int iDepth = q.front().second;

		q.pop();

		for (int i = 0; i < 4; ++i)
		{
			pair<int, int> NextNode = CurNode;
			NextNode.first += vecDirs[i].first;
			NextNode.second += vecDirs[i].second;

			if (NextNode.first >= 0 && NextNode.first < iN &&
				NextNode.second >= 0 && NextNode.second < iM &&
				iVisited[NextNode.first][NextNode.second] == -1 &&
				iMap[NextNode.first][NextNode.second] == 1)
			{
				iVisited[NextNode.first][NextNode.second] = iDepth+1;
				q.push({ { NextNode }, iDepth + 1 });
			}
		}
	}

	for (int i = 0; i < iN; ++i)
	{
		for (int j = 0; j < iM; ++j)
		{
			if (iMap[i][j] == 0)
				cout << 0 << " ";
			else if (iVisited[i][j] == -1)
				cout << -1 << " ";
			else
				cout << iVisited[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}