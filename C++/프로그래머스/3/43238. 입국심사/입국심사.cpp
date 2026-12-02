#include <string>
#include <vector>
#include <algorithm>
using namespace std;

long long solution(int n, vector<int> times) {
    long long answer = 0;
    //시간을 축으로 삼아.
    
    sort(times.begin(), times.end());

    long long iLow =  1;
    long long iHigh = (long long)times[times.size()-1] * (long long)n;
    long long iMid = {};
    
    while(iLow <= iHigh)
    {
        iMid = (iLow + iHigh) / 2;
        //21분이겠지 첨엔.
        long long iPeople = {0};
        for(auto& iter : times)
            iPeople += iMid / iter; 
        
        if(iPeople < n)
            iLow = iMid+1;
        else
        {
            answer = iMid;
            iHigh = iMid-1;   
        }
    }
    
    return answer;
}