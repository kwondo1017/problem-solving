#include <bits/stdc++.h>

using namespace std;

string solution(string s) {
    string answer = "";
    
    for (char& c : s) {
        c = tolower(static_cast<unsigned char>(c));
    }

    // 2. 맨 첫 글자이거나, 바로 앞 문자가 공백이면 대문자로 변환
    for (int i = 0; i < s.length(); i++) {
        if (i == 0 || s[i - 1] == ' ') {
            s[i] = toupper(static_cast<unsigned char>(s[i]));
        }
    }

    answer = s;
    
    return answer;
}