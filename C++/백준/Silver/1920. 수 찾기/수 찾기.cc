#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

int main(void* pArg)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int iN{}, iM{}, iNum{};
	vector<int> vecNums{};

	cin >> iN;
	for (int i = 0; i < iN; ++i)
	{
		cin >> iNum;
		vecNums.push_back(iNum);
	}

	sort(vecNums.begin(), vecNums.end());

	cin >> iM;
	for (int i = 0; i < iM; ++i)
	{
		cin >> iNum;

		int iLow = 0;
		int iHigh = vecNums.size() - 1;
		int iMid = {};

		while (iLow <= iHigh)
		{
			iMid = (iLow + iHigh) / 2;

			//high
			if (iNum < vecNums[iMid])
			{
				iHigh = iMid - 1;
			}
			//low
			else if (iNum > vecNums[iMid])
			{
				iLow = iMid + 1;
			}
			else if (iNum == vecNums[iMid])
			{
				cout << "1\n";
				break;
			}
		}


		if (iLow > iHigh)
			cout <<"0\n";
	}

	return 0;
}