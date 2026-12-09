#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

/*
BFS + Depth 처리 문제.

유의해야할 점 2가지.
1. bfs 동작안하고 이미 다 익어있다면 0 출력
2. 전부 익을 수 없다면 -1 출력 ( 마지막에 map 순회해서 예외 처리해야 함 )
*/

int iMap[1001][1001] = {}, iX, iY;

int main(void* pArg)
{
	queue<pair<pair<int, int>, int>> q = {};
	int iCount = 0;
	vector<pair<int, int>> vecDirs = {
		{ 1, 0 },
		{ 0, 1 },
		{ -1,0 },
		{ 0,-1 }
	};

	cin >> iX >> iY;

	for (int i = 0; i < iY; ++i)
	{
		for (int j = 0; j < iX; ++j)
		{
			cin >> iMap[i][j];

			if (iMap[i][j] == 1)
				q.push({ { i,j }, 0 });
		}
	}

	// BFS
	while (!q.empty())
	{
		pair<int, int> CurPos = q.front().first;
		int iDepth = q.front().second;
		q.pop();

		if (iDepth > iCount)
			iCount = iDepth;

		for (int i = 0; i < 4; ++i)
		{
			pair<int, int> NextPos = {};
			NextPos.first = CurPos.first + vecDirs[i].first;
			NextPos.second = CurPos.second + vecDirs[i].second;

			if (NextPos.first >= 0 && NextPos.first < iY &&
				NextPos.second >= 0 && NextPos.second < iX &&
				iMap[NextPos.first][NextPos.second] == 0)
			{
				iMap[NextPos.first][NextPos.second] = 1;
				q.push({{ NextPos.first, NextPos.second }, iDepth + 1});
			}
		}
	}

	for (int i = 0; i < iY; ++i)
	{
		for (int j = 0; j < iX; ++j)
		{
			if (iMap[i][j] == 0)
			{
				cout << -1;
				return 0;
			}
		}
	}

	cout << iCount;

	return 0;
}