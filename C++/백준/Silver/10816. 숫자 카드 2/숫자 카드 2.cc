#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
sort 하고.. 
lower bound 찾고, upper bound 찾기.
*/

int main()
{
	int iN, iM;
	int iNum;

	vector<int> vecNums = {}, vecTargets = {}, vecAnswer{};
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
		vecTargets.push_back(iNum);
	}

	for (int i = 0; i < vecTargets.size(); ++i)
	{
		int iTarget = vecTargets[i], iLow{}, iMid{}, iHigh{};
		int iLower = {}, iUpper = {};

		iLow = 0;
		iHigh = iN - 1;

		//LowerBound
		while (iLow <= iHigh)
		{
			iMid = (iLow + iHigh) / 2;

			if (vecNums[iMid] <= iTarget)
			{
				iLow = iMid + 1;
			}
			else if (vecNums[iMid] > iTarget)
			{
				iHigh = iMid - 1;
			}
		}
		iUpper = iLow;


		iLow = 0;
		iHigh = iN - 1;

		//LowerBound
		while (iLow <= iHigh)
		{
			iMid = (iLow + iHigh) / 2;

			if (vecNums[iMid] < iTarget)
			{
				iLow = iMid + 1;
			}
			else if (vecNums[iMid] >= iTarget)
			{
				iHigh = iMid - 1;
			}
		}
		iLower = iLow;

		vecAnswer.push_back(iUpper - iLow);
	}

	for (auto& iter : vecAnswer)
		cout << iter << " ";
	
	return 0;
}