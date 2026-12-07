#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int iMax = 0;
int iVisited[9] = {};
int iN, iNum;
vector<int> vecNums = { };
vector<int> vecDFS = {};

void DFS(int iCurNode, int iDepth)
{
	if (iDepth == iN)
	{
		int iNum = 0;
		for (int i = 1; i < iN; ++i)
		{
			iNum += abs(vecDFS[i - 1] - vecDFS[i]);
		}

		if (iMax < iNum)
			iMax = iNum;
	}

	for (int i = 0; i < iN; ++i)
	{
		if (iVisited[i] == 0 && i != iCurNode)
		{
			iVisited[i] = 1;
			vecDFS.push_back(vecNums[i]);
			DFS(i, iDepth + 1);
			iVisited[i] = 0;
			vecDFS.pop_back();
		}
	}
}

int main()
{
	cin >> iN;

	for (int i = 0; i < iN; ++i)
	{
		cin >> iNum;
		vecNums.push_back(iNum);
	}

	DFS(-1, 0);

	cout << iMax; 

	return 0;
}