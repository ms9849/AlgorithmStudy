#include <iostream>
#include <vector>
using namespace std;

int iN, iM;

void DFS(vector<int>& vecNums)
{
	if (vecNums.size() == iM)
	{
		for (auto& iter : vecNums)
			cout << iter << " ";
		cout << "\n";
		return;
	}

	for (int i = 1; i <= iN; ++i)
	{
		vecNums.push_back(i);
		DFS(vecNums);
		vecNums.pop_back();
	}
}

int main()
{
	vector<int> vecNums = {};
	cin >> iN >> iM;

	DFS(vecNums);
	
	return 0;
}