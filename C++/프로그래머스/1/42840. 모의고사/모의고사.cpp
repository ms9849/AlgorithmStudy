#include <string>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> solution(vector<int> answers) {
    vector<int> answer = {};
    vector<int> vecFirst  = {1,2,3,4,5};
    vector<int> vecSecond = {2,1,2,3,2,4,2,5};
    vector<int> vecThird  = {3,3,1,1,2,2,4,4,5,5};
    
    int iAnswerFirst = 0, iAnswerSecond = 0, iAnswerThird = 0;
    int iSize = answers.size();
    
    for(int i=0; i<iSize; ++i)
    {
        if(vecFirst[i % vecFirst.size()] == answers[i])
            iAnswerFirst++;
        
        if(vecSecond[i % vecSecond.size()] == answers[i])
            iAnswerSecond++;
        
        if(vecThird[i % vecThird.size()] == answers[i])
            iAnswerThird++;
    }
    
    vector<int> vecAnswer = {};
    vecAnswer.push_back(iAnswerFirst);
    vecAnswer.push_back(iAnswerSecond);
    vecAnswer.push_back(iAnswerThird);
    
    sort(vecAnswer.begin(), vecAnswer.end(), [](int lhs, int rhs)->bool{
        return lhs > rhs;
    });
    
    int iMax = vecAnswer[0];
    
    if(iMax == iAnswerFirst)
        answer.push_back(1);
    
    if(iMax == iAnswerSecond)
        answer.push_back(2);
    
    if(iMax == iAnswerThird)
        answer.push_back(3);
    
    return answer;
}