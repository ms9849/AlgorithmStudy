#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

/* for문 한번 싹 돌면서 DFS로 영역 카운트하면 될듯? */
/* 정말 많아야 1250번 실행하는거니까.. */

vector<pair<int, int>> vecDirs = {
	{ 1,0 },
	{ 0,1 },
	{ -1,0 },
	{ 0,-1 }
};

void DFS(int iCurY, int iCurX, int iVisited[51][51], int iMap[51][51], int iN, int iM)
{
	iVisited[iCurY][iCurX] = 1;

	for (int i = 0; i < 4; ++i)
	{
		if (iMap[iCurY + vecDirs[i].first][iCurX + vecDirs[i].second] &&
			iCurY + vecDirs[i].first >= 0 && iCurY + vecDirs[i].first < iN &&
			iCurX + vecDirs[i].second >= 0 && iCurX + vecDirs[i].second < iM &&
			iVisited[iCurY + vecDirs[i].first][iCurX + vecDirs[i].second] == 0)
		{
			DFS(iCurY + vecDirs[i].first, iCurX + vecDirs[i].second, iVisited, iMap, iN, iM);
		}
	}
}

int main(void* pArg)
{
	//M이 가로길이, N이 세로길이
	int iT, iM, iN, iK, iY, iX;

	cin >> iT;

	while (iT--)
	{
		int iMap[51][51] = {};
		int iVisited[51][51] = {};
		int iCount = 0;
		cin >> iM >> iN >> iK;


		for (int i = 0; i < iK; ++i)
		{
			cin >> iX >> iY;

			iMap[iY][iX] = 1;
		}

		for (int i = 0; i < iN; ++i)
		{
			for (int j = 0; j < iM; ++j)
			{
				if (iMap[i][j] == 1 && iVisited[i][j] == 0)
				{
					DFS(i, j, iVisited, iMap, iN, iM);
					iCount++;
				}
			}
		}

		cout << iCount << "\n";
	}

	return 0;
}