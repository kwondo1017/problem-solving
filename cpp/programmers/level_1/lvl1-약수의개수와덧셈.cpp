#include <string>
#include <vector>

using namespace std;

bool divisor(int n){
    int count = 1;
    // 약수의 개수 짝수이면 0, 홀수이면 1 반환
    for(int i=1; i<=n; ++i){
        if(n % i == 0) count *= -1;
    }
    
    return count==1 ? 0 : 1;
}

int solution(int left, int right) {
    int answer = 0;
    
    for(int i=left; i<=right; ++i){
        // divisor 값이 짝수(0)이면 더하고, 홀수(1)이면 빼기
        answer += (!divisor(i)) ? i : -i;
    }
    
    return answer;
}