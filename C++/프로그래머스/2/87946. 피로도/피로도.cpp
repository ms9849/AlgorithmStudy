#include <string>
#include <vector>

using namespace std;

//최소 필요 소모도,
//소모 피로도가 별개로 존재.

//피로도 0 ~ 5000, 
// 던전의 갯수는 1 ~ 8
// 2^8 이니까 256가지.

//DFS로 해도 될 것 같은데? 

int iVisited[9] = {};


void DFS(int& answer, int iCurK, int iCurIdx, int iNum, const vector<vector<int>>& dungeons)
{
    for(int i=0; i<dungeons.size(); ++i)
    {
        if(iCurK >= dungeons[i][0] && i!= iCurIdx && iVisited[i] == 0)
        {
            iVisited[i] = 1;
            DFS(answer, iCurK - dungeons[i][1], i, iNum+1, dungeons);
            iVisited[i] = 0;
        }
    }
    
    if(iNum > answer)
        answer = iNum;
    
    return;
}

int solution(int k, vector<vector<int>> dungeons) {
    int answer = -1;
    
    DFS(answer, k, -1, 0, dungeons);
    
    return answer;
}