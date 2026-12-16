#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int iN;
int iMap[26][26] = {};
int iVisited[26][26] = {};
vector<pair<int, int>> vecDirs = {
	{1,0},
	{0,1},
	{-1,0},
	{0,-1}
};
vector<int> vecAnswers = {};

void DFS(int iCurY, int iCurX, int& iDepth)
{
	iDepth++;

	for (int i = 0; i < 4; ++i)
	{
		int iNextY = iCurY + vecDirs[i].first;
		int iNextX = iCurX + vecDirs[i].second;

		
		if (iNextY >= 0 && iNextY < iN &&
			iNextX >= 0 && iNextX < iN &&
			iVisited[iNextY][iNextX] == 0 && iMap[iNextY][iNextX] == 1)
		{
			iVisited[iNextY][iNextX] = 1;
			DFS(iNextY, iNextX, iDepth);
		}
	}
}

int main()
{
	cin >> iN;

	for (int i = 0; i < iN; ++i)
	{
		string str;
		cin >> str;

		for (int j = 0; j < str.length(); ++j)
		{
			iMap[i][j] = str[j] - '0';
		}
	}

	for (int i = 0; i < iN; ++i)
	{
		for (int j = 0; j < iN; ++j)
		{
			if (iVisited[i][j] == 0 && iMap[i][j] == 1)
			{
				iVisited[i][j] = 1;

				int iDepth = 0;
				DFS(i, j, iDepth);

				vecAnswers.push_back(iDepth);
			}
		}
	}

	sort(vecAnswers.begin(), vecAnswers.end());

	cout << vecAnswers.size() << "\n";

	for (auto& iter : vecAnswers)
		cout << iter << "\n";

	return 0;
}