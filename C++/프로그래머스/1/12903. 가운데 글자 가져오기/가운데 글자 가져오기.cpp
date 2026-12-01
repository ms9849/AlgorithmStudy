#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    string answer = "";
    int iLength = s.length();
    if(iLength % 2 == 0)
    {
        answer += s[iLength/2-1];
        answer += s[iLength/2];
    }
    else
        answer += s[iLength/2];
    return answer;
}