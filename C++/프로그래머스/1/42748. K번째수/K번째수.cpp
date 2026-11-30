#include <string>
#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
    vector<int> answer = {};
    
    for(auto& iter : commands)
    {
        vector<int> vecNums = {};
        
        for(int i=iter[0]-1; i<=iter[1]-1; ++i)
        {   
            vecNums.push_back(array[i]);
            sort(vecNums.begin(), vecNums.end());
        }
        answer.push_back(vecNums[iter[2]-1]);
    }
    
    return answer;
}