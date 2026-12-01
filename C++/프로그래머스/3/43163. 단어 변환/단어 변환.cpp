#include <string>
#include <vector>

using namespace std;

int iAnswer = 0;

bool CanVisit(string& from, string& to)
{
    int iLength = from.length();
    int iCount = 0;
    for(int i=0; i<iLength; ++i)
    {
        if(from[i] != to[i])
            iCount++;
    }
    
    if(iCount != 1)
        return false;
    return true;
}

int iVisited[51] = {};

void DFS(string& cur, string& target, vector<string>& words, int idepth)
{
    if(cur == target)
    {
        if(iAnswer == 0 || idepth <= iAnswer)
            iAnswer = idepth;
        
        return;
    }
    
    int iSize = words.size();
    for(int i=0; i<iSize; ++i)
    {        
        //방문 가능하다면
        if(true ==CanVisit(cur, words[i]) && iVisited[i] == 0)
        {
            iVisited[i] = 1;       
            
            DFS(words[i], target, words, idepth+1);
            
            iVisited[i] = 0;
        }   
    }
    
}

int solution(string begin, string target, vector<string> words) {
    DFS(begin, target, words, 0);
    
    return iAnswer;
}