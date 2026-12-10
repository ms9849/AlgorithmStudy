#include <iostream>
#include <queue>
using namespace std;

vector<pair<int, int>> vecDirs = {
	{1,0},
	{0,1},
	{-1,0},
	{0,-1}
};

int main()
{
	queue<pair<pair<int, int>, int>> q = {};
	int iN{}, iM{}, iMap[101][101] = {}, iVisited[101][101] = {};
	int iMinDepth = 100001;

	cin >> iN >> iM;

	for (int i = 0; i < iN; ++i)
	{
		string strMap;
		cin >> strMap;

		for (int j = 0; j < iM; ++j)
		{
			iMap[i][j] = strMap[j] - '0';
		}
	}

	iVisited[0][0] = 1;
	q.push({ {0,0}, 1 });

	while (!q.empty())
	{
		pair<int, int> CurPos = q.front().first;
		int iDepth = q.front().second;

		q.pop();

		if (CurPos.first == iN - 1 && CurPos.second == iM - 1)
		{
			if (iMinDepth > iDepth)
				iMinDepth = iDepth;
		}

		for (int i = 0; i < 4; ++i)
		{
			pair<int, int> NextPos = CurPos;
			NextPos.first += vecDirs[i].first;
			NextPos.second += vecDirs[i].second;


			if (NextPos.first >= 0 && NextPos.first < iN &&
				NextPos.second >= 0 && NextPos.second < iM &&
				iMap[NextPos.first][NextPos.second] == 1 &&
				iVisited[NextPos.first][NextPos.second] == 0)
			{
				iVisited[NextPos.first][NextPos.second] = 1;
				q.push({ {NextPos.first, NextPos.second}, iDepth + 1 });
			}
		}

	}
	cout << iMinDepth;

	return 0;
}