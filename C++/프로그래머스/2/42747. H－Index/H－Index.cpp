#include <string>
#include <vector>
#include <algorithm>
using namespace std;

/*
아깝긴한데.. 이걸 떠올릴 수 있을 것 같진 않다.
다시 h 카운트하는 방향으로 풀어볼 것.
*/

int solution(vector<int> citations) {
    int answer = 0;
    int iSize = citations.size();
    int H = 0;
    
    sort(citations.begin(), citations.end());
    
    for(int i=0; i<iSize; ++i)
    {
        for(int j=0; j<=citations[i]; ++j)
        {
            if(iSize - i >= j && H < j)
                H = j;
        }
    }
    
    return H;
}