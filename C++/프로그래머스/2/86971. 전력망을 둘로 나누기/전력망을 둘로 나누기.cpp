#include <string>
#include <vector>
#include <iostream>
using namespace std;

void DFS(const vector<vector<int>>& wires, int iCurNode, int iVisited[101], 
        int iUnvisitable)
{
    iVisited[iCurNode] = 1;
    
    for(int i=0; i<wires.size(); ++i)
    {
        if(i != iUnvisitable)
        {
            if(iCurNode == wires[i][0] && iVisited[wires[i][1]] == 0)
                DFS(wires, wires[i][1], iVisited, iUnvisitable); 
            else if(iCurNode == wires[i][1] && iVisited[wires[i][0]] == 0)
                DFS(wires, wires[i][0], iVisited, iUnvisitable);
        }
    }
}

int solution(int n, vector<vector<int>> wires) {
    int answer = 9999;

    for(int i=0; i<n; ++i)
    {
        int iVisited[101] = {};
        DFS(wires, 1, iVisited, i);
        
        int iCount = 0;
        for(int j=1; j<=n; ++j)
            if(iVisited[j] == 1)
                iCount++;
        
        if(answer > abs(n-iCount-iCount))
        {
            answer = abs(n-iCount-iCount);
        }
    }
    
    return answer;
}