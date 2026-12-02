using namespace std;

long long solution(int price, int money, int count)
{
    long long answer = -1;

    long long n = 0;
    
    for(int i=1; i<=count; ++i){
        n += price * i;
    }
    
    answer = (n > money) ? n - money : 0;
    
    
    return answer;
}