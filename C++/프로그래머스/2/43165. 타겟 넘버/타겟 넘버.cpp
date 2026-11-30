#include <string>
#include <vector>

using namespace std;

void DFS(const vector<int>& numbers, int& iCount, int iCurNum, int iIdx, int iTarget)
{
    if(iIdx == numbers.size())
    {
        if(iCurNum == iTarget)
            iCount++;
        return;
    }
    
    DFS(numbers, iCount, iCurNum + numbers[iIdx], iIdx+1, iTarget);
    DFS(numbers, iCount, iCurNum - numbers[iIdx], iIdx+1, iTarget);
}

int solution(vector<int> numbers, int target) {
    int answer = 0;
    int iCount = 0;
    
    DFS(numbers, iCount, 0, 0, target);
    
    answer = iCount;
    return answer;
}