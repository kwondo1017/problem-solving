#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    int idx = 0;
    
    for(int i=0; i<s.size(); ++i){
        if(i==0 || s[i-1] == ' '){
            idx=0;
        }
        
        s[i] = (idx%2) ? tolower(s[i]) : toupper(s[i]);
        idx++;
    }
    
    return s;
}