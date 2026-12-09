#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

/* DFS 기반 완전 탐색으로 풀이 가능. */
int iN;
int iMax = -1000000001, iMin = 1000000001;
vector<int> vecNums = {};
vector<int> vecCalcs = { 0,0,0,0 };

void DFS(int iCurNode, int iSum)
{
	if (iCurNode == iN)
	{
		if (iSum > iMax)
			iMax = iSum;
		if (iSum < iMin)
			iMin = iSum;
		return;
	}

	if (iCurNode == 0)
		DFS(iCurNode + 1, vecNums[iCurNode]);
	else
	{
		// add
		if (vecCalcs[0] > 0)
		{
			vecCalcs[0]--;
			DFS(iCurNode+1, iSum + vecNums[iCurNode]);
			vecCalcs[0]++;
		}
		// sub
		if (vecCalcs[1] > 0)
		{
			vecCalcs[1]--;
			DFS(iCurNode + 1, iSum - vecNums[iCurNode]);
			vecCalcs[1]++;
		}
		// mul
		if (vecCalcs[2] > 0)
		{
			vecCalcs[2]--;
			DFS(iCurNode + 1, iSum * vecNums[iCurNode]);
			vecCalcs[2]++;
		}
		// div 
		if (vecCalcs[3] > 0)
		{
			vecCalcs[3]--;
			DFS(iCurNode + 1, iSum / vecNums[iCurNode]);
			vecCalcs[3]++;
		}
	}
}

int main(void* pArg)
{
	int iNum;

	//숫자 입력
	cin >> iN;
	for (int i = 0; i < iN; ++i)
	{
		cin >> iNum;
		vecNums.push_back(iNum);
	}
	//연산자 입력
	for (int i = 0; i < 4; ++i)
	{
		cin >> iNum;
		vecCalcs[i] = iNum;
	}

	DFS(0, 0);

	cout << iMax << "\n" << iMin;

	return 0;
}