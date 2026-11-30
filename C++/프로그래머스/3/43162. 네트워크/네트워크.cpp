#include <string>
#include <vector>

using namespace std;

/*
배열경로 전부 탐색하면서 네트워크 몇갠지 확인하는건..데.
*/

void DFS(int n, const vector<vector<int>>& computers, int visited[201], int iCurIdx)
{
    visited[iCurIdx] = 1;
    
    for(int i=0; i<n; ++i)
    {
        if(computers[iCurIdx-1][i] == 1 && iCurIdx-1 != i &&
          visited[i+1] != 1)
        {
            DFS(n, computers, visited, i+1);
        }
    }
    
    return;
}


int solution(int n, vector<vector<int>> computers) {
    int iVisited[201] = {};
    int answer = 0;
    
    for(int i=1; i<=n; ++i)
    {
        //방문 안했다면.
        if(iVisited[i] != 1)
        {
            DFS(n, computers, iVisited, i);
            answer++;
        }
    }
    
    return answer;
}