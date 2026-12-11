#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

int iN, iM;

int iMap[1001][1001] = {};
int iVisited[1001] = {};

void DFS(int iCurNode)
{
	iVisited[iCurNode] = 1;

	for (int i = 1; i <= iN; ++i)
	{
		// 재귀
		if (iMap[iCurNode][i] == 1 && iVisited[i] == 0)
		{
			DFS(i);
		}
	}
}

int main(void* pArg)
{
	int iSour{}, iDest{};
	int iCount{};
	cin >> iN >> iM;

	for (int i = 0; i < iM; ++i)
	{
		cin >> iSour >> iDest;
		//무방향 그래프라 양쪽 다 처리.
		iMap[iSour][iDest] = 1;
		iMap[iDest][iSour] = 1;
	}

	for (int i = 1; i <= iN; ++i)
	{
		if (iVisited[i] == 0)
		{
			DFS(i);
			iCount++;
		}
	}

	cout << iCount << "\n";

	return 0;
}