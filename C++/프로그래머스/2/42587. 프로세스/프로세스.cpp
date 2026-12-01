#include <string>
#include <vector>
#include <queue>
#include <iostream>
using namespace std;

int solution(vector<int> priorities, int location) {
    int answer = 0, iCount = 0, iSize = priorities.size();
    queue<pair<int,int>> q = {};
    priority_queue<int> pq ={};
    
    //시작할 때 몇번째 인덱스엿는지 추가적으로 기록.
    for(int i=0; i<iSize; ++i)
    {
        q.push({priorities[i], i});
        pq.push(priorities[i]);
    }
    
    while(!q.empty())
    {
        if(q.front().first == pq.top())
        {
            iCount++;
            //시작 인덱스가 location과 같다면 내가 보고싶은 녀석이니까,
            //icount 반환
            if(location == q.front().second)
            {
                cout << q.front().first << " " << q.front().second;
                return iCount;
            }
            
            q.pop();
            pq.pop();
        }
        else
        {
            q.push(q.front());
            q.pop();   
        }
    }
    
    return answer;
}