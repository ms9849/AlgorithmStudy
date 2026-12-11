#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>
using namespace std;

int iT;
vector<pair<int, int>> vecDirs = {
	{ 2,1 },
	{ 2,-1 },
	{ -2,1 } ,
	{-2,-1 },
	{ 1,2 },
	{-1,2 },
	{ 1,-2 },
	{ -1,-2 }
};

int main(void* pArg)
{
	cin >> iT;
	while (iT--)
	{
		int iMinDepth = 1000000000;
		int iN;
		pair<int, int> CurNode;
		pair<int, int> TargetNode;
		queue<pair<pair<int, int>, int>> q = {};
		int iVisited[301][301] = {};

		cin >> iN;
		cin >> CurNode.first >> CurNode.second;
		cin >> TargetNode.first >> TargetNode.second;
		
		q.push({ { CurNode }, 0 });
		iVisited[CurNode.first][CurNode.second] = 1;

		while (!q.empty())
		{
			pair<int, int> CurNode = q.front().first;
			int iDepth = q.front().second;

			q.pop();

			if (CurNode.first == TargetNode.first &&
				CurNode.second == TargetNode.second)
			{
				if (iMinDepth > iDepth)
					iMinDepth = iDepth;

				continue;
			}

			for (int i = 0; i < 8; ++i)
			{
				pair<int, int> NextNode = CurNode;
				NextNode.first += vecDirs[i].first;
				NextNode.second += vecDirs[i].second;

				// 방문 처리. 
				if (NextNode.first >= 0 && NextNode.first < iN &&
					NextNode.second >= 0 && NextNode.second < iN &&
					iVisited[NextNode.first][NextNode.second] == 0)
				{
					iVisited[NextNode.first][NextNode.second] = 1;
					q.push({ { NextNode }, iDepth + 1 });
				}
			}
		}

		cout << iMinDepth << "\n";
	}

	return 0;
}