#include <iostream>
#include <string>
using namespace std;

int iN, iM;
int iVisited[9] = {};

void DFS(int iCurNode, int iDepth, string strRoute)
{
	if (iDepth == iM)
	{
		for (int i = 0; i < strRoute.length(); ++i)
			cout << strRoute[i] << " ";
		cout << "\n";
		return;
	}

	for (int i = 1; i <= iN; ++i)
	{
		if (iVisited[i] == 0 && iDepth < iM && i > iCurNode)
		{
			// 1 됐다가
			iVisited[i] = 1;

			DFS(i, iDepth + 1, strRoute + to_string(i));
			// 0 돼야지.
			iVisited[i] = 0;
		}
	}
}

int main(void* pArg)
{
	cin >> iN >> iM;

	DFS(0, 0, "");

	return 0;
}