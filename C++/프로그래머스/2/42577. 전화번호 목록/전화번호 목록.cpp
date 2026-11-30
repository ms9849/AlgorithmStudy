#include <string>
#include <vector>
#include <map>
#include <unordered_map>
using namespace std;

bool solution(vector<string> phone_book) {
    bool answer = true;
    string strPhone = "";
    unordered_map<string, int> mapPhones = {};
    
    for(auto& iter: phone_book)
        mapPhones[iter]++;   
    
    for(auto& iter : phone_book)
    {
        int iLength = iter.length();
        strPhone = "";
        
        for(int i=0; i<iLength-1; ++i)
        {
            strPhone += iter[i];
            
            if(mapPhones.find(strPhone) != mapPhones.end())
                return false;
        }  
    }
    
    return true;
}