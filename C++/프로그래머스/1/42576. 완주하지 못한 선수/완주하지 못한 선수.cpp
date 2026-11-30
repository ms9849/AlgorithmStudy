#include <string>
#include <vector>
#include <map>

using namespace std;

string solution(vector<string> participant, vector<string> completion) {
    string answer = "";
    
    map<string,int> mapParts ={};
    
    for(auto& iter : participant)
    {
        mapParts[iter]++;
    }
    
    for(auto& iter : completion)
    {
        mapParts[iter]--;
    }
    
    for(auto& iter : mapParts)
    {
        if(iter.second == 1)
            answer= iter.first;
    }
    
    return answer;
}