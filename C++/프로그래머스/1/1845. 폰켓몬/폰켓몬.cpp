#include <vector>
#include <map>
using namespace std;

int solution(vector<int> nums)
{
    int iCount = 0;
    map<int, int> mapCounter = {};
    
    for(auto& iter : nums)
    {
        mapCounter[iter]++;
    }
    
    for(auto& iter : mapCounter)
    {
        iCount++;
    }
    
    if(iCount >= nums.size()/2)
        return nums.size()/2;
    
    return iCount;

}