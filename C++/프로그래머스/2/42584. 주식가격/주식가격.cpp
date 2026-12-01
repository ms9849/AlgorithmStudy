#include <string>
#include <vector>
#include <stack>
using namespace std;

int iTime[100001] ={};

vector<int> solution(vector<int> prices) {
    vector<int> answer = {};
    stack<pair<int,int>> stNums = {};
    int iSize = prices.size();
    
    for(int i=0; i<iSize; ++i)
    {
        while(!stNums.empty() && stNums.top().first > prices[i])
        {
            iTime[stNums.top().second] = i - stNums.top().second;
            stNums.pop();
        }
        
        stNums.push({prices[i], i});
    }
    
    while(!stNums.empty())
    {
        iTime[stNums.top().second] = (iSize-1 - stNums.top().second);
        stNums.pop();
    }
    
    for(int i=0; i<iSize; ++i)
    {
        answer.push_back(iTime[i]);
    }
    
    return answer;
}