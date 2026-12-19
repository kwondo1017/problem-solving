#include <bits/stdc++.h>

using namespace std;

int solution(vector<vector<int>> sizes) {
    int answer = 0;
    
    int max_0 = (sizes[0][0] < sizes[0][1]) ? sizes[0][0] : sizes[0][1];
    int max_1 = (sizes[0][0] < sizes[0][1]) ? sizes[0][1] : sizes[0][0];
    // max_1은 max_0보다 항상 크거나 같다.

    for (const auto& row : sizes) {
        int m = max(row[0], row[1]);
        int n = min(row[0], row[1]);
        
        max_1 = (max_1 < m) ? m : max_1;
        max_0 = (max_0 < n) ? n : max_0;
    }

    answer = max_0 * max_1;
    
    return answer;
}