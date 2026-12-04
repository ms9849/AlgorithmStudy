#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
#include <map>

using namespace std;

int main(void* pArg)
{
	int iN, iM, iNum;
	vector<int> vecNums = {}, vecTargets;

	cin >> iN;
	for (int i = 0; i < iN; ++i)
	{
		cin >> iNum;
		vecNums.push_back(iNum);
	}

	cin >> iM;
	for (int i = 0; i < iM; ++i)
	{
		cin >> iNum;
		vecTargets.push_back(iNum);
	}

	sort(vecNums.begin(), vecNums.end());

	for (int i = 0; i < vecTargets.size(); ++i)
	{
		int iLow = 0;
		int iHigh = vecNums.size() - 1;
		bool isIn = false;

		while (iLow <= iHigh)
		{
			int iMid = (iLow + iHigh) / 2;
		
			if (vecNums[iMid] == vecTargets[i])
			{
				isIn = true;
				break;
			}
			else if (vecNums[iMid] < vecTargets[i])
			{
				iLow = iMid + 1;
			}
			else if (vecNums[iMid] > vecTargets[i])
			{
				iHigh = iMid - 1;
			}

		}


		cout << isIn << "\n";
	}

	return 0;
}