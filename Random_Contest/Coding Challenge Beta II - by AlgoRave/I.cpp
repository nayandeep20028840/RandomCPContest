#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// Policy based data structures(PBDS) C++ STL
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// order_of_key(k): returns count of elements strictly smaller than k 
// Time complexity: O(logn) for both
// #include <ext/pb_ds/assoc_container.hpp> 
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template<class T > using Tree_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
// template<class T > using Tree_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

#define nl                "\n"
#define ll                long long // typedef array<int , 2> p ; pair h ye
#define int               ll
// #define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
// #define yes               cout << "YES" << nl ;
// #define no                cout << "NO" << nl ;
// #define all(v)            v.begin(),v.end()
// #define F                 first
// #define S                 second
// #define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
// #define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
// #define pb                push_back
// #define bpp               __builtin_popcountll
// #define inf               1000000000000000000 // 18 zero's
// #define Pi                3.1415926535897932384626
// #define EPS               1e-9

// const int MOD = 1000000007 ; // 998244353 
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

// int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
// int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
// int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
// int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
// int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
// int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
// int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
// long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
// int modinv(int x){return modpower(x , MOD - 2) ;} 
// bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
// bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}
// int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/*

1 22 333 4444 55555 666666 7777777 88888888 999999999 10101010101010101010 1111111111111111111111
1 4  6   10   25    36     49      64       81        100                  121
1 3  6   10   15    21     28      36       45        65 20                87                      111                  121 131 137
1 2  3   4    5     6      7       8        9         10                   11               
1 3  6   10   15    21     28      36       45        55 10                66 21                   78 33        91 46  

size increasing 

13 10 / 2
29 6


*/

const int N = 17'000'005 ;
vector<int > pre(N + 1) ;

void precompute_everything_here(){
    for(int i = 1 ; i <= 17'000'005 ; ++i){
        string t = to_string(i) ;
        pre[i] = pre[i - 1] + (long long)((long long)i * (long long)t.size()) ;
    }
}

bool solve(){
    int k ;
    cin >> k ;
    int low = 0 ;
    int high = N + 1 ;
    while(high - low > 1){
        int mid = (high + low) / 2 ;
        if(pre[mid] < k){
            low = mid ;
        }
        else{
            high = mid ;
        }
    }
    int have = low + 1 ;
    // cout << have << " " ;
    int rem = k - pre[have - 1] ;
    // cout << pre[have] << " " << pre[have - 1] << " " ;
    // cout << rem << " " ;
    string s = to_string(have) ;
    int mod = rem % s.size() ;
    // cout << mod << " " ;
    if(mod == 0) mod = s.size() ;
    cout << s[mod - 1] << nl ;
    return true ;
}

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
//#ifndef ONLINE_JUDGE
//    freopen("input.txt","r",stdin);
//    freopen("output.txt","w",stdout);
//    freopen("error.txt", "w", stderr);
//#endif 
    precompute_everything_here() ;
    int t ;
    cin >> t ;  
    //int count = 1 ;
    // cout << pre[1000000] << nl ;
    while (t--){
        //cout << "Case #" << count << ": ";
        if(solve()){
            //count++ ;
        }else{
            // no 
        }
    }
    return 0 ;
}


