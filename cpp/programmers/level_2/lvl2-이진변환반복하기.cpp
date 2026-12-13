#include <bits/stdc++.h>

using namespace std;

vector<int> solution(string s) {
    vector<int> answer;
    int count = 0;
    int cnt_0 = 0;
    
    while(s!="1"){
        int zeros = std::count(s.begin(), s.end(), '0');
        int len = s.size() - zeros;

        count++;
        cnt_0 += zeros;

        string bin = bitset<18>(len).to_string();
        s = bin.substr(bin.find('1'));
    }
    
    answer = {count, cnt_0};
    
    return answer;
}

// bitset 자리수를 18로 잡은 이유는 문제에서 주어진 문자열 s의 길이가 최대 150,000이므로, 2^18 = 262,144로 잡아야함
// 처음엔 erase 함수를 사용하여 문자열에서 '0'을 제거했지만 길이만으로 연산이 가능하므로 단순화하였음