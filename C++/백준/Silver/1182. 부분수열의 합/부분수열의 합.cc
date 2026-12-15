#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

vector<int> vecNums{};
int iVisited[21] = {};
int iN{}, iTarget{}, iNum{}, iAnswer{};
int iSize{};

void DFS(int iIdx, int iDepth, int iSum)
{
	//처음엔 카운트 제외.
	if (iSum == iTarget && iDepth != 0)
		iAnswer++;

	if (iDepth == vecNums.size())
		return;

	for (int i = iIdx+1; i < iSize; ++i)
	{
		if (iVisited[i] == 0)
		{
			iVisited[i] = 1;

			DFS(i, i + 1, iSum + vecNums[i]);

			iVisited[i] = 0;
		}
	}

}

int main()
{
	cin >> iN >> iTarget;

	for (int i = 0; i < iN; ++i)
	{
		cin >> iNum;
		vecNums.push_back(iNum);
	}

	iSize = vecNums.size();
	DFS(-1, 0, 0);

	cout << iAnswer;

	return 0;
}