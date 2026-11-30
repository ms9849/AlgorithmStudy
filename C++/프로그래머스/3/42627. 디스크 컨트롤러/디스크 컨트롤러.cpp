#include <string>
#include <vector>
#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

/*
번호, 요청 시각, 소요 시간 대기큐.
대기 큐 중 우선순위 고려해서 꺼내온 뒤, 디스크에서 작업 처리.
## 우선순위
1. 작업 소요시간이 짧은 것
2. 요청 시각이 빠른 것
3. 작업 번호가 작은 것 

셋 다 작작작이네?
*/

int solution(vector<vector<int>> jobs) {
    int answer = 0;
    int iCount = 0;
    int iTime = 0;
    int iJobCount = jobs.size();
    int iJobSum = 0;
    bool hasJob = false;
    
    priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> pq = {};
    
    pair<int, pair<int,int>> job = {};
    
    sort(jobs.begin(), jobs.end());
    
    while(!jobs.empty() || !pq.empty() || hasJob)
    {
        //대기 큐 삽입.
        while(!jobs.empty() && jobs[0][0] <= iTime)
        {
            pq.push({jobs[0][1], {jobs[0][0], iCount}});
            jobs.erase(jobs.begin());
            iCount++;
        }
        //작업 처리
        if(job.first != 0 && true == hasJob)
            job.first--;
        
        //작업 마감.
        if(job.first == 0 && true == hasJob)
        {
            iJobSum += iTime - job.second.first;
            hasJob = false;
        }        
        
        //하드 디스크에 작업 물려주기.
        if(!pq.empty() && false == hasJob)
        {
            job = pq.top();
            pq.pop();
            hasJob = true;
        }
        
        iTime++;
    }
    
    answer = iJobSum / iJobCount;
    
    return answer;
}