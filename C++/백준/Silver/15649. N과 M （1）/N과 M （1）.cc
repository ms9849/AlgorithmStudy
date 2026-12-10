#include <iostream>
#include <vector>
using namespace std;

int iN, iM;
int iVisited[9] = {};
vector<int> vecNums = {};

void DFS(int iDepth, int iCurNode)
{
	if (iDepth == iM)
	{
		for (auto& iter : vecNums)
			cout << iter << " ";
		cout << "\n";
		return;
	}

	for (int i = 1; i <= iN; ++i)
	{
		if (iVisited[i] == 0)
		{
			iVisited[i] = 1;
			vecNums.push_back(i);
			DFS(iDepth + 1, i);
			iVisited[i] = 0;
			vecNums.pop_back();
		}
	}
}

int main()
{
	cin >> iN >> iM;

	DFS(0, -1);

	return 0;
}