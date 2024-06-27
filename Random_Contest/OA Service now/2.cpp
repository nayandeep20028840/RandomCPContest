// // #include <bits/stdc++.h>
// // #include <stdlib.h>
// // #include <time.h>

// // using namespace std;

// // // Lucky Strings
// // int solve(int i, vector<int> &v, vector<int> &dp)
// // {
// //     if (i == v.size() - 1)
// //     {
// //         return 0;
// //     }
// //     if (dp[i] != -1)
// //     {
// //         return dp[i];
// //     }
// //     int first = INT_MAX, second = INT_MAX, third = INT_MAX;
// //     if (i + 1 < v.size())
// //     {
// //         first = abs(v[i] - v[i + 1]) + solve(i + 1, v, dp);
// //     }
// //     if (i + 2 < v.size())
// //     {
// //         second = abs(v[i] - v[i + 2]) + solve(i + 2, v, dp);
// //     }
// //     if (i + 3 < v.size())
// //     {
// //         third = abs(v[i] - v[i + 3]) + solve(i + 3, v, dp);
// //     }
// //     return dp[i] = min(first, min(second, third));
// // }
// // int main()
// // {
// //     vector<int> v = {30, 10, 60, 10, 60};
// //     vector<int> dp(v.size() + 1, -1);
// //     cout << solve(0, v, dp);
// //     return 0;
// // }

// // // #include<bits/stdc++.h>
// // // using namespace std;

// // // long long binpow(long long a, long long b) {
// // //     long long res = 1;
// // //     while (b > 0) {
// // //         if (b & 1)
// // //             res = res * a;
// // //         a = a * a;
// // //         b >>= 1;
// // //     }
// // //     return res;
// // // }

// // // int main(){
// // //     int n ;
// // //     cin >> n ;
// // //     long long ans = 0 ;
// // //     if(n <= 2){
// // //         cout << 2 << endl ;
// // //         return 0 ;
// // //     }
// // //     if(n % 2){
// // //         ans += 2 ;
// // //         long long start = 0 ;
// // //         long long end = n - 2 ;
// // //         for(long long i = 0 ; i < n - 1 ; ++i){
// // //             if(start > 0){
// // //                 ans += binpow(2 , start) ;
// // //             }
// // //             if(end > 0){
// // //                 ans += binpow(2 , end) ;
// // //             }
// // //             start += 1 ;
// // //             end -= 1 ;
// // //         }
// // //     }
// // //     else{
// // //         long long start = 0 ;
// // //         long long end = n - 2 ;
// // //         for(long long i = 0 ; i < n - 1 ; ++i){
// // //             if(start > 0){
// // //                 ans += binpow(2 , start) ;
// // //             }
// // //             if(end > 0){
// // //                 ans += binpow(2 , end) ;
// // //             }
// // //             start += 1 ;
// // //             end -= 1 ;
// // //         }
// // //     }
// // //     cout << ans << endl ;
// // // }

// // //  // Talk is Cheap. Show me the code

// #include<bits/stdc++.h>
// using namespace std;

// const int MOD = 1e9 + 7;

// int countLuckyStrings(int N) {
//     vector<vector<int>> dp(N + 1, vector<int>(2, 0));

//     // Base case
//     dp[1][0] = 1;
//     dp[1][1] = 1;

//     for (int len = 2; len <= N; len++) {
//         // For 'p'
//         dp[len][0] = (dp[len - 1][0] + dp[len - 1][1]) % MOD;

//         // For 'q'
//         dp[len][1] = (dp[len - 1][0] + dp[len - 1][1]) % MOD;
//     }

//     int ans = (dp[N][0] + dp[N][1]) % MOD;

//     return ans;
// }

// int main() {
//     int T;
//     cin >> T;

//     while (T--) {
//         int N;
//         cin >> N;

//         int result = countLuckyStrings(N);
//         cout << result << endl;
//     }

//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// #define MOD 1000000007

// int main()
// {
//     int n;
//     cin >> n;
//     vector<int> powOf2;
//     long long val = 1;
//     for (int i = 0; i <= n; i++)
//     {
//         powOf2.push_back(val);
//         val = (val * 2) % MOD;
//     }
//     long long ans = 0;
//     for (int i = n - 1; i > 0; i -= 2)
//         ans = (ans + powOf2[i]) % MOD;
//     cout << ans << endl;
// }

#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007
const int N = 1e6 + 1 ;

int n ;
int dp[N][2][2] ;

int rec(int i, int ch, int flag){
    if(i >= n) return 1 ;
    if(dp[i][ch][flag] != -1) return dp[i][ch][flag] ;
    int ans = 0 ;
    if(flag % 2){
        if(ch == 1){
            ans += rec(i + 1 , 1 , 0) ;
            ans += 1 + rec(i + 1 , 0 , 1) ;
        }
        else{
            ans += rec(i + 1 , 0 , 0) ;
            ans += rec(i + 1 , 1 , 1) ;
        }
    }
    else{
        if(ch == 1){
            ans += rec(i + 1 , 1 , 1) ;
            ans += rec(i + 1 , 0 , 1) ;
        }
        else{
            ans += rec(i + 1 , 0 , 1) ;
            ans += rec(i + 1 , 1 , 1) ;
        }
    }
    return dp[i][ch][flag] = ans ;
}


int main(){
    int n ;
    cin >> n ;
    memset(dp, -1, sizeof(dp)) ;
    int ans = rec(1, 1, 1) + rec(1, 0, 1) ;
    cout << ans << endl ;
}

