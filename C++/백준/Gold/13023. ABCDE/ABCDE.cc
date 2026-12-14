#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <cstring>
#include <map>

using namespace std;

vector<int> vecNums[2001] = {};
bool isTrue = false;

void DFS(int iCurNode, int iDepth, int iVisited[2001])
{
	if (iDepth == 5)
	{
		isTrue = true;
		return;
	}

	for (auto& iter : vecNums[iCurNode])
	{
		if (true == isTrue)
			return;

		if (iVisited[iter] == 0)
		{
			iVisited[iter] = 1;
			DFS(iter, iDepth + 1, iVisited);
			iVisited[iter] = 0;
		}
	}
}

int main(void* pArg)
{
	int iVisited[2001] = {};
	int iN{}, iM{};

	cin >> iN >> iM;
	for (int i = 0; i < iM; ++i)
	{
		int iSour, iDest;

		cin >> iSour >> iDest;
		
		vecNums[iSour].push_back(iDest);
		vecNums[iDest].push_back(iSour);
	}

	for (int i = 0; i < iN; ++i)
	{
		isTrue = false;
		memset(iVisited, 0, sizeof(iVisited));
		iVisited[i] = 1;
		DFS(i, 1, iVisited);

		if (true == isTrue)
		{
			cout << "1\n";
			return 0;
		}
	}

	cout << "0\n";

	return 0;
}