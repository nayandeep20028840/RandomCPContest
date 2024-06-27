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

const int MAXN = 2 * 100005; // Maximum number of vertices
const int MAXC = 100005; // Maximum number of colors

vector<int> adj[MAXN]; // Adjacency list representation of the tree
int color[MAXN]; // Color of each vertex
int flatTree[2 * MAXN]; // Flattened tree array
int subtreeStart[MAXN]; // Starting index of each node's subtree in flatTree
int subtreeEnd[MAXN]; // Ending index of each node's subtree in flatTree

// Segment tree node structure
struct Node {
    int count[MAXC]; // Count of each color in the node's subtree
};

Node segTree[4 * MAXN]; // Segment tree array

// DFS to flatten the tree and compute subtree ranges
int timer = 0;
void dfs(int node, int parent) {
    flatTree[timer] = node;
    subtreeStart[node] = timer++;
    for (int child : adj[node]) {
        if (child != parent) {
            dfs(child, node);
        }
    }
    flatTree[timer] = node;
    subtreeEnd[node] = timer++;
}

// Build the segment tree for range queries
void build(int node, int start, int end) {
    if (start == end) {
        segTree[node].count[color[flatTree[start]]]++;
        return;
    }
    int mid = (start + end) / 2;
    build(2 * node, start, mid);
    build(2 * node + 1, mid + 1, end);
    for (int i = 1; i <= MAXC; ++i) {
        segTree[node].count[i] = segTree[2 * node].count[i] + segTree[2 * node + 1].count[i];
    }
}

// Query the segment tree for color counts within a subtree
int query(int node, int start, int end, int left, int right, int color) {
    if (start > right || end < left) return 0;
    if (start >= left && end <= right) return segTree[node].count[color];
    int mid = (start + end) / 2;
    return query(2 * node, start, mid, left, right, color) +
           query(2 * node + 1, mid + 1, end, left, right, color);
}

bool solve() {
    int n, q;
    cin >> n >> q;

    // Reading vertex colors
    for (int i = 1; i <= n; ++i) {
        cin >> color[i];
    }

    // Reading tree edges
    for (int i = 1; i < n; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Flatten the tree and build the segment tree
    dfs(1, -1); // Assuming root is at vertex 1
    build(1, 1, 2 * n - 1);

    // Process queries
    while (q--) {
        int type, v, x;
        cin >> type >> v >> x;
        if (type == 1) {
            int node = flatTree[subtreeStart[v]]; // Get the corresponding node in flatTree
            segTree[node].count[color[v]]--; // Update old color count
            segTree[node].count[x]++; // Update new color count
            color[v] = x; // Update vertex color
        } else if (type == 2) {
            int left = subtreeStart[v];
            int right = subtreeEnd[v];
            int count = query(1, 1, 2 * n - 1, left, right, x);
            cout << count << "\n";
        }
    }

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


