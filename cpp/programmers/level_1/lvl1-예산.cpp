#include <bits/stdc++.h>

using namespace std;

int solution(vector<int> d, int budget) {
    int answer = 0;
    
    std::sort(d.begin(), d.end());
    
    for(int num : d){
        if(budget >= num){
            budget -= num;
            answer++;
        }
    }
    
    return answer;
}