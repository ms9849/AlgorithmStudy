#include <string>
#include <vector>

using namespace std;

void DFS(string strCur, const string& word, const string& target, int& iCount, int& answer)
{
    iCount++;
    
    if(target == strCur)
        answer = iCount-1;         
    
    //길이가 5 이상이면 return.
    if(strCur.length() >= 5)
        return;
    
    for(int i=0; i<word.size(); ++i)
    {
        DFS(strCur + word[i], word, target, iCount, answer);
    }
}

int solution(string word) {
    string words = "AEIOU";
    int answer = 0;
    int iCount = 0;
    // A, AA, AAA, AAAA, AAAAA, AAAAE
    
    DFS("", words, word, iCount, answer);
    
    return answer;
}