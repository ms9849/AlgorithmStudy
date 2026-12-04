#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

int iN, iM;

int iMap[101][101] = {};
int iVisited[101] = {};

void DFS(int iCurNode)
{
	iVisited[iCurNode] = 1;

	for (int i = 1; i <= iN; ++i)
	{
		//방문한적이 없고 노드가 이어져있다면,
		if (iVisited[i] == 0 && (iMap[iCurNode][i] == 1 || iMap[i][iCurNode]) &&
			i != iCurNode)
		{
			DFS(i);
		}
	}

	return;
}

int main(void* pArg)
{
	cin >> iN;
	cin >> iM;

	int iAnswer = 0;
	int iSour{}, iDest{};
	for (int i = 0; i < iM; ++i)
	{
		cin >> iSour >> iDest;

		iMap[iSour][iDest] = 1;
		iMap[iDest][iSour] = 1;
	}

	DFS(1);

	for (int i = 1; i <= iN; ++i)
	{
		if (iVisited[i] == 1)
			iAnswer++;
	}

	cout << iAnswer - 1;

	return 0;
}