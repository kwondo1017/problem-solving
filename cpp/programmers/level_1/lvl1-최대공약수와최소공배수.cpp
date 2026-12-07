#include <string>
#include <vector>

using namespace std;

vector<int> solution(int n, int m) {
    vector<int> answer;
    
    int max_div; // 최대공약수
    int min_mul; // 최소공배수
    
    int count = (n < m) ? m : n;
    
    for(int i=1; i<=count; ++i){
        if(n%i==0 && m%i==0) max_div = i;
    }
    
    min_mul = (max_div==1) ? n*m : (n / max_div) * (m / max_div) * max_div;
    
    answer.push_back(max_div);
    answer.push_back(min_mul);
    
    return answer;
}

    // 최소공배수 구하는 법 : 최대공약수 * 각 수에서 최대공약수를 나눈값
    // 최대공약수 구하는 법 : 집합에서 중복되는 가장 큰 값을 반환
    // 각 수에 대해 약수 집합을 구하는 함수를 구할 것
    // case1 6 8 최소공배수 24
    // (2, 3), (2, 4)