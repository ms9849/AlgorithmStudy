#include <iostream>
#include <queue>
#include <cstring> 

using namespace std;

int iMap[1001][1001] = {};
int iVisited[1001] = {};
int iN, iM, iStartNode;

void DFS(int iCurNode)
{
	iVisited[iCurNode] = 1;
	cout << iCurNode << " ";

	for (int i = 1; i <= iN; ++i)
	{
		//방문한 적이 없고, 노드가 연결되어 있다면.
		if (iVisited[i] == 0 && iMap[iCurNode][i] == 1 && iCurNode != i)
		{
			DFS(i);
		}
	}
}

void BFS(int iStartNode)
{
	queue<int> q = {};

	q.push(iStartNode);
	iVisited[iStartNode] = 1;

	while (!q.empty())
	{
		int iCurNode = q.front();
		cout << iCurNode << " ";
		q.pop();

		for (int i = 1; i <= iN; ++i)
		{
			if (iVisited[i] == 0 && iMap[iCurNode][i] == 1 && iCurNode != i)
			{
				q.push(i);
				iVisited[i] = 1;
			}
		}
	}
}

int main(void* pArg)
{
	int iSour, iDest;

	cin >> iN >> iM >> iStartNode;


	for (int i = 0; i < iM; ++i)
	{
		cin >> iSour >> iDest;
		iMap[iSour][iDest] = 1;
		iMap[iDest][iSour] = 1;
	}

	DFS(iStartNode);
	cout << "\n";

	for (int i = 0; i <= 1000; ++i)
		iVisited[i] = 0;

	BFS(iStartNode);

	return 0;
}