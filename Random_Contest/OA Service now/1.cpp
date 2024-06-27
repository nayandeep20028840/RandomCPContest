#include<bits/stdc++.h> 
using namespace std;

int count(int maxK, int targ) {
    // can be space optimized to keep only targ+1 elements
    std::vector<std::vector<int>> dp(4, std::vector<int>(targ + 1, 0));
    
    dp[0][0] = 1;

    for (int i = 1; i <= 3; i++) {
        for (int s = 0; s <= targ; s++) {
            for (int k = 0; k <= maxK && k <= s; k++) {
                // k=0 -> kid ch no toys
                dp[i][s] += dp[i - 1][s - k];
            }
        }
    }

    return dp[3][targ];
}

int main(){
    // Example usage
    int maxK = 2;
    int targ = 2;

    int result = count(maxK, targ);

    cout << "Number of ways to distribute toys: " << result << endl;

    return 0;
}
