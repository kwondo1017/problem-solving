#include <bits/stdc++.h>

using namespace std;

int solution(int n) {
    int answer = 0;    
    string s;

    while(n > 0){
        s += to_string(n % 3);
        n /= 3;
    }
    
    int size = s.size();
    
    for(int i=0; i<size; ++i){
        int b = s[i] - '0';
        b *= pow(3, size - 1 - i);
        answer += b;
    }

    return answer;
}

/*
    while(n > 0){
        answer = answer * 3 + n % 3;
        n /= 3;
    }

    반복문 하나로 3진법 변환과 10진법 변환을 동시에 수행할 수 있다.
*/