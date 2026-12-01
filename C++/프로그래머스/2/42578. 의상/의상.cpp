#include <string>
#include <vector>
#include <map>
using namespace std;

int solution(vector<vector<string>> clothes) {
    int answer = 1;
    map<string, int> mapCounter = {};
    
    for(auto& iter : clothes)
    {
        mapCounter[iter[1]]++;
    }
    
    for(auto& iter : mapCounter)
    {
        answer *= (iter.second + 1);
    }
    answer--;
    
    return answer;
}