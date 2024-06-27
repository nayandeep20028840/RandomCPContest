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
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T > using Tree_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
template<class T > using Tree_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

#define nl                "\n"
#define ll                long long // typedef array<int , 2> p ; pair h ye
#define int               ll
#define yes               cout << "YES" << nl ;
#define no                cout << "NO" << nl ;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
#define pb                push_back
#define bpp               __builtin_popcountll
#define inf               1000000000000000000 // 18 zero's
#define Pi                3.1415926535897932384626
#define EPS               1e-9

const int MOD = 1000000007 ; // 998244353 

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}


int change(int &a, int &m, int f) {
    if (a == 0) return 0;
    int tmp = 1;
    int rem = a % m;
    while ((tmp * m) <= a) {
        tmp *= m;   
    }
    if (((tmp * rem) + (a / m)) < a || ((tmp * rem) + (a / m)) % m == 0) { // 5651174
    // if (((tmp * rem) + (a / m)) < a) { // 5734472
        int x = ((tmp * rem) + (a / m));
        return change(x, m, f);
    }
    else if(f == 0){
        if(((tmp * rem) + (a / m)) >= a){
            int x = ((tmp * rem) + (a / m));
            return min(a,change(x, m, 1));
        }
    }

    return a;
}


bool solve() {
    int n;
    cin >> n;

    vector<int> v(n);
    for(int i=0;i<n;++i){
        cin >> v[i];
    }
    int sm = 0;
    for (int i = 0; i < n; i++) {
        int m = i + 3;
        int val=change(v[i], m , 0);
        cout<<val<<" " ;
        sm += val ;
    }
    cout << sm << endl;
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
//#ifndef ONLINE_JUDGE
//    freopen("input.txt","r",stdin);
//    freopen("output.txt","w",stdout);
//    freopen("error.txt", "w", stderr);
//#endif 
    int t ;
    cin >> t ;  
    //int count = 1 ;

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

// हर हर महादेव 

// #include <bits/stdc++.h>
// #include <ext/pb_ds/tree_policy.hpp>
// #include <ext/pb_ds/assoc_container.hpp>

// using namespace std;
// using namespace __gnu_pbds;

// #define F first
// #define S second
// #define dbl double
// #define pb push_back
// #define ll long long int
// #define uset unordered_set
// #define umap unordered_map
// long long int mod = 1000000007;
// #define all(x) x.begin(), x.end()
// #define Pi 3.1415926535897932384626

// #define vin(v) for(auto &z: v)cin >> z
// #define deb(v) cout << #v << " = " << v <<  endl
// #define vout(v) for(auto z:v)cout << z << " " ; cout<<endl
// #define deb2(v, k) cout << #v << " = " << v << " "<< #k << " = " << k << endl;
// #define pout(mp) for(auto z: mp)cout << z.F << " " << z.S << endl

// typedef tree<long long int, null_type, less<long long int>, rb_tree_tag, tree_order_statistics_node_update>sat;
// typedef tree<long long int, null_type, less_equal<long long int>, rb_tree_tag, tree_order_statistics_node_update>multisat;

// map<ll, bool> mp;

// ll change(ll & a, ll & m, ll mn) {
//     if (mp[a]|| a == 0) return mn;
//     mp[a] = 1;

//     ll tmp = 1;
//     ll rem = a % m;

//     while ((tmp * m) <= a) {
//         tmp *= m;
//     }

//     ll x = (tmp * rem); x += (a / m);
//     mn = min(mn, x);

//     return change(x, m, mn);
// }


// void HHM() {
//     ll  n, i, j, k;
//     cin >> n;

//     vector<ll> v(n);
//     vin(v);

//     ll sm = 0;

//     for (i = 0; i < n; i++) {
//         mp.clear();
//         ll m = i + 3;
//         sm += change(v[i], m, v[i]);
//     }

//     cout << sm << endl;

// }

// int main() {
//     ios_base::sync_with_stdio(0), cin.tie(0);
//     // freopen("input.txt", "r", stdin); 
//     // freopen("output.txt", "w", stdout);
//     ll t = 1;
//     cin >> t;

//     ll tmp = 1;
//     while (t--) { HHM(); }
// }

