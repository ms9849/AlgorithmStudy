#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<int>> sizes) {
    int answer = 0;
    
    for(auto& iter : sizes)
    {
        if(iter[0] < iter[1])
        {
            int temp = iter[1];
            iter[1] = iter[0];
            iter[0] = temp;
        }
    }
    
    int iRowMax = 0, iColMax =0;
    for(auto& iter : sizes)
    {
        if(iter[0] > iRowMax)
            iRowMax = iter[0];
        
        if(iter[1] > iColMax)
            iColMax = iter[1];
    }
    
    answer = iRowMax * iColMax;
    
    return answer;
}