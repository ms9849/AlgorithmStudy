#include <string>
#include <vector>
#include <map>
#include <iostream>
#include <queue>
#include <algorithm>

using namespace std;

/*
최대힙에 넣어서 2개씩 빼서 넣기?.. 뭐 엠프티 체크하고.
*/

vector<int> solution(vector<string> genres, vector<int> plays) {
    int iCount = 1;
    map<string, priority_queue<pair<int,int>>> pqCounter = {};
    map<string, int> mCounter = {};
    vector<pair<string,int>> vecCounter = {};
    vector<int> answer = {};
    
    for(int i=0; i<genres.size(); ++i)
    {
        pqCounter[genres[i]].push({plays[i], -i});
        mCounter[genres[i]] += plays[i];
    }
    
    for(auto& iter : mCounter)
        vecCounter.push_back(iter);
    
    sort(vecCounter.begin(), vecCounter.end(), [](pair<string,int> lhs, pair<string,int> rhs)->bool {
        return lhs.second > rhs.second;
    });
    
    int iCounter = 0;
    
    for(auto& iter : vecCounter)
    {
        int iSize = pqCounter[iter.first].size();
        
        for(int i=0; i<iSize; ++i)
        {
            //몇 곡인지, 몇번째 인덱스인지.
            pair<int,int> info = pqCounter[iter.first].top();
            pqCounter[iter.first].pop();
            
            if(i<2)
            { 
                answer.push_back(-info.second);
            }
            
            iCounter++;
        }
    }
    
    return answer;
}