#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

/*
* 높이는 1 이상 100 이하. 
* DFS를 100번 돌려야하는데?..
* 특정값 i보다 큰 노드들로 구성되어 있는 영역의 독립된 갯수의 최대값을 구하는 것이 목표.
* DFS를 여러번 돌려야 한다.
*/

vector<pair<int, int>> vecDirs = {
	{1,0},
	{0,1},
	{-1,0},
	{0,-1}
};
int iN{};

void DFS(int iCurY, int iCurX, int iSink, int iVisited[101][101], int iMap[101][101])
{
	iVisited[iCurY][iCurX] = 1;

	for (int i = 0; i < 4; ++i)
	{
		int iNextY = iCurY + vecDirs[i].first;
		int iNextX = iCurX + vecDirs[i].second;

		if (iVisited[iNextY][iNextX] == 0 && iMap[iNextY][iNextX] >= iSink &&
			iNextY >= 0 && iNextY < iN && 
			iNextX >= 0 && iNextY < iN)
		{
			DFS(iNextY, iNextX, iSink, iVisited, iMap); 
		}
	}
}

int main()
{
	int iMax = -1;
	int iCount{};
	int iMap[101][101] = {};
	int iVisited[101][101] = {};

	cin >> iN;
	for (int i = 0; i < iN; ++i)
		for (int j = 0; j < iN; ++j)
			cin >> iMap[i][j];

	for (int k = 1; k <= 100; ++k)
	{
		int iSink = k;
		int iCount = 0;

		memset(iVisited, 0, sizeof(iVisited));


		for (int i = 0; i < iN; ++i)
		{
			for (int j = 0; j < iN; ++j)
			{
				//방문한 적이 없고, 잠길 수 있는 영역이라면.
				if (iVisited[i][j] == 0 && iMap[i][j] >= k)
				{
					iCount++;
					DFS(i, j, k, iVisited, iMap);
				}
			}
		}

		if (iCount > iMax)
			iMax = iCount;

	}

	cout << iMax;

	return 0;
}