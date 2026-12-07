#include <iostream>
#include <map>
#include <string>
using namespace std;

map<int, pair<int, int>> mapNums = {};

bool isNum(const string& strNum)
{
	for (auto& iter : mapNums)
	{
		pair<int, int> p = iter.second;
		string strTarget = to_string(iter.first);
		int iStrikeCount = 0;
		int iBallCount = 0;

		//strike count
		for (int i = 0; i < 3; ++i)
		{
			if (strTarget[i] == strNum[i])
				iStrikeCount++;
		}

		//ball count
		for (int i = 0; i < 3; ++i)
		{
			if (strTarget[i] != strNum[i] &&
				(strTarget[i] == strNum[(i + 1) % 3] ||
					strTarget[i] == strNum[(i + 2) % 3]))
				iBallCount++;
		}

		if (iStrikeCount != p.first || iBallCount != p.second)
			return false;
	}

	return true;
}

int main()
{
	int iN{}, iNum{}, iStrike{}, iBall{};
	int iAnswer = 0;

	cin >> iN;

	for (int i = 0; i < iN; ++i)
	{
		cin >> iNum >> iStrike >> iBall;

		//숫자, (스트라이크, 볼) 입력. 
		mapNums.insert({ iNum, {iStrike, iBall} });
	}

	for (int i = 1; i <= 9; ++i)
	{
		for (int j = 1; j <= 9; ++j)
		{
			for (int k = 1; k <= 9; ++k)
			{
				if (i != j && j != k && i != k)
				{
					string strNum = to_string(i) + to_string(j) + to_string(k);

					if (true == isNum(strNum))
						iAnswer++;
				}
			}
		}
	}

	cout << iAnswer << "\n";

	return 0;
}