// // #include<bits/stdc++.h> 
// // using namespace std; 
// // #pragma GCC optimize("O3")
// // #pragma GCC optimize(3, "Ofast", "inline")
// // #pragma GCC optimize("Ofast")
// // #pragma GCC optimize("unroll-loops")
// // #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// // // Policy based data structures(PBDS) C++ STL
// // // find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// // // order_of_key(k): returns count of elements strictly smaller than k 
// // // Time complexity: O(logn) for both
// // #include <ext/pb_ds/assoc_container.hpp> 
// // #include <ext/pb_ds/tree_policy.hpp>
// // using namespace __gnu_pbds;
// // template<class T > using Tree_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
// // template<class T > using Tree_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

// // #define nl                "\n"
// // #define ll                long long // typedef array<int , 2> p ; pair h ye
// // #define int               ll
// // #define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
// // #define yes               cout << "YES" << nl ;
// // #define no                cout << "NO" << nl ;
// // #define all(v)            v.begin(),v.end()
// // #define F                 first
// // #define S                 second
// // #define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
// // #define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
// // #define pb                push_back
// // #define bpp               __builtin_popcountll
// // #define inf               1000000000000000000 // 18 zero's
// // #define Pi                3.1415926535897932384626
// // #define EPS               1e-9

// // const int MOD = 1000000007 ; // 998244353 
// // mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

// // int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
// // int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
// // int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
// // int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
// // int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
// // int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
// // int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
// // long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
// // int modinv(int x){return modpower(x , MOD - 2) ;} 
// // bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
// // bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}
// // int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

// // const int N = 1e5+1;
// // int n ;
// // vector<int>colour(N + 1);
// // vector<vector<int>>adj(N + 1);
// // vector<map<int,int > > cache(N + 1);
// // int ans;
// // void dfs(int node,int parent)
// // {
// //     cache[node][colour[node]] += 1;
// //     for (auto child : adj[node])
// //     {
// //         if (child != parent)
// //         {
// //             dfs(child, node);

// //             if (cache[child].size() > cache[node].size()){
// //                 swap(cache[child], cache[node]);
// //             }

// //             for (auto it : cache[child])
// //             {
// //                 int col = it.F ;
// //                 int freq = it.S ;
// //                 cout << child << " " << node << " " << col << " " << freq << endl ;
// //                 // ans = ans + freq * cache[node][col];
// //                 // ans += (freq - 1) ;
// //                 cache[node][col] += freq;
// //             }
// //             if(cache[node][colour[node]] > 1) cache[node][colour[node]] = 2;
// //         }
// //     }
// // }

// // bool solve(){
// //     cin >>n;
// //     for(int i=0;i<n;++i){
// //         cin>>colour[i];
// //     }
// //     // for(int i=0;i<n;++i){
// //     //     cout<<colour[i]<<" ";
// //     // }
// //     // cout<<nl;
// //     for(int i=1;i<=n;++i){
// //         adj[i].clear();
// //     }
// //     for(int i=0;i<n-1;++i){
// //         int u,v;
// //         cin>>u>>v;
// //         adj[u].pb(v);
// //         adj[v].pb(u);
// //     }
// //     dfs(1, 0);
// //     cout<<ans<<nl;
// //     return true ;
// // }


// // int32_t main()
// // {
// //     ios_base::sync_with_stdio(false); cin.tie(NULL);
// // //#ifndef ONLINE_JUDGE
// // //    freopen("input.txt","r",stdin);
// // //    freopen("output.txt","w",stdout);
// // //    freopen("error.txt", "w", stderr);
// // //#endif 
// //     int t ;
// //     cin >> t ;  
// //     //int count = 1 ;

// //     while (t--){
// //         //cout << "Case #" << count << ": ";
// //         if(solve()){
// //             //count++ ;
// //         }else{
// //             // no 
// //         }
// //     }
// //     return 0 ;
// // }

// // #include "bits/stdc++.h"
// // #pragma GCC optimize ("O3")
// // #pragma GCC target ("sse4")
// // using namespace std;

// // // #ifndef ONLINE_JUDGE
// // // #include "_template.cpp"
// // // #else
// // // #define debug(...)
// // // #define debugArr(...)
// // // #endif

// // mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
// // #define uid(a, b) uniform_int_distribution<ll>(a, b)(rng)
// // #define tc ll tt, qq=0; cin>>tt; while(qq++<tt)
// // #define cs cout<<"Case "<<qq<<": "
// // #define csl cout<<"Case "<<qq<<"\n"
// // #define uniq(vec) vec.resize(distance(vec.begin(),unique(vec.begin(),vec.end())))
// // typedef long long ll;
// // const ll maxi = 2e5 + 5;
// // vector<ll> adj[maxi];
// // ll visited[maxi];
// // ll color[maxi];
// // ll ans[maxi];
// // ll origAns;
// // void dfs(ll s){
// //     visited[s] = 1;
// //     ll temp = ans[color[s]];
// //     origAns += max(0ll , ans[color[s]] - 1);
// //     // debug(s , ans[color[s]]);
// //     for(ll v : adj[s]){
// //         // ans[color[s]] = 1;
// //         ans[color[s]] = min(2ll , ans[color[s]]) ;
// //         if(!visited[v]){
// //             dfs(v);
// //         }
// //     }
// //     ans[color[s]] += (temp + 1) ;
// // }
// // int main(){
// //     tc{
// //         ll n ; cin >> n ;
// //         for(ll i = 1 ; i <= n ; i++){
// //             cin>>color[i];
// //         }
// //         origAns = 0;
// //         for(ll i = 1 ; i <= n ; i++)ans[i] = 0 , visited[i] = 0 , adj[i].clear();
// //         for(ll i = 1 ; i < n ; i++){
// //             ll u , v ; cin >> u >> v ; 
// //             adj[u].push_back(v);
// //             adj[v].push_back(u);
// //         }
// //         dfs(1);
// //         cout<<origAns<<endl;
// //     }   
// // }

// // #include <bits/stdc++.h>
 
// // #define forn(i, n) for (int i = 0; i < int(n); i++)
 
// // using namespace std;
 
// // int n;
// // vector<int> a;
// // vector<vector<int>> g;

// // long long ans;
// // vector<map<int, int>> cnt;

// // void dfs(int v, int p = -1){
// //     int bst = -1;
// //     for (int u : g[v]) if (u != p){
// //         dfs(u, v);
// //         if (bst == -1 || cnt[bst].size() < cnt[u].size()){
// //             bst = u;
// //         }
// //     }
// //     for (int u : g[v]) if (u != p && u != bst){
// //         for (auto it : cnt[u]){
// //             int x = it.first, y = it.second;
// //             cout<<bst<<" "<<x<<" ";
// //             cout<<cnt[bst][x]<<" "<<y<<endl;
// //             if (x != a[v]) ans += cnt[bst][x] * 1ll * y;
// //             cnt[bst][x] += y;
// //         }
// //     }
// //     if (bst != -1) swap(cnt[bst], cnt[v]);
// //     ans += cnt[v][a[v]];
// //     cnt[v][a[v]] = min(2 ,cnt[v][a[v]]);
// // }

// // int main() {
// //     cin.tie(0);
// //     ios::sync_with_stdio(false);
// //     int t;
// //     cin >> t;
// //     while (t--){
// //         int n;
// //         cin >> n;
// //         a.resize(n);
// //         forn(i, n) cin >> a[i];
// //         g.assign(n, {});
// //         forn(_, n - 1){
// //             int v, u;
// //             cin >> v >> u;
// //             --v, --u;
// //             g[v].push_back(u);
// //             g[u].push_back(v);
// //         }
// //         ans = 0;
// //         cnt.assign(n, {});
// //         dfs(0);
// //         cout << ans << '\n';
// //     }
// //     return 0;
// // }

// #include<bits/stdc++.h>
// // #define int long long
// using namespace std;
// const int N=200002;
// int a[N],bt[N];
// int sz[N];
// bool vis[N];
// int cnt[N];
// vector<int>g[N];

// void sizes(int v,int p){
// 	sz[v]=1;
// 	for(auto&to:g[v]){
// 		if(!vis[to]&&to!=p){
// 			sizes(to,v);
// 			sz[v]+=sz[to];
// 		}
// 	}
// }

// int centroid(int v,int n,int p){
// 	for(auto&to:g[v]){
// 		if(sz[to]>n/2&&!vis[to]&&to!=p){
// 			return centroid(to,n,v);
// 		}
// 	}
// 	return v;
// }

// void dfs(int v,vector<int>&path,int p){
// 	cnt[a[v]]++;
// 	if(cnt[a[v]]==2){
// 		path.push_back(a[v]);
// 	}
// 	for(auto&to:g[v]){
// 		if(!vis[to]&&to!=p){
// 			dfs(to,path,v);
// 		}
// 	}
// 	cnt[a[v]]--;
// }

// long long calc(int v){
// 	sizes(v,v);
// 	long long ans=0;
// 	map<int,int>color;
// 	color[a[v]]=1;
// 	for(auto&to:g[v]){
// 		if(!vis[to]){
// 			vector<int>path;
// 			dfs(to,path,v);
// 			for(auto&x:path){
// 				ans+=color[x];
// 			}
// 			for(auto&x:path){
// 				if(x!=a[v]){
// 					color[x]++;
// 				}
// 			}
// 		}
// 	}
// 	vis[v]=1;
// 	for(auto&to:g[v]){
// 		if(!vis[to]){
// 			ans+=calc(centroid(to,sz[to],v));
// 		}
// 	}
// 	return ans;
// }

// void solve(){
// 	int n;
// 	cin>>n;
// 	for(int i=1;i<=n;i++){
// 		cin>>a[i];
// 		vis[i]=0;
// 		g[i].clear();
// 	}
// 	for(int i=1;i<n;i++){
// 		int u,v;
// 		cin>>u>>v;
// 		g[u].push_back(v);
// 		g[v].push_back(u);
// 	}
// 	cout<<calc(1)<<"\n";
// }

// int32_t main(){
// 	ios_base::sync_with_stdio(0);
// 	cin.tie(0);
// 	cout.tie(0);
// 	int t=1;
// 	cin>>t;
// 	while(t--){
// 		solve();
// 	}
// }


#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 10;
#define int long long
using ll = long long;
map<int, int> mp[N];
map<int, int> mp1[N];
vector<int> adj[N];
int c[N];
ll ans = 0;

void dfs(int u, int p = -1) {
	ll cntt = 0;
	for (auto child : adj[u]) {
		if (child == p) continue;
		dfs(child, u);

		if (mp[child].count(c[u])) {
			ans += mp[child][c[u]];
			mp[child][c[u]] = 0;
		}
		if (mp1[child].count(c[u])) {
			ans += cntt * mp1[child][c[u]];
			cntt += mp1[child][c[u]];
			mp[u][c[u]] += mp1[child][c[u]];
		}
		if (mp[child].count(c[u])) mp[child].erase(c[u]);
		if (mp1[child].count(c[u])) mp1[child].erase(c[u]);
		int f = 0;
		if (mp[u].size() < mp[child].size()) {
			swap(mp[u], mp[child]);
			swap(mp1[u], mp1[child]);
		}
		// if (mp1[child].size() > mp1[u].size()) {
		// 	swap(mp1[u], mp1[child]);
		// }
		//can we keep something to maintain number of things at top?
		for (auto &it : mp[child]) {//diff colors only
			auto col=it.first;
			auto cnt=it.second;
			ans += mp1[u][col] * cnt;
		}
		for (auto &it : mp1[child]) {
			auto col=it.first;
			auto cnt=it.second;
			ans += mp[u][col] * cnt;
			mp1[u][col] += cnt;
		}
		for (auto &it : mp[child]) {//diff colors only
			auto col=it.first;
			auto cnt=it.second;
			mp[u][col] += cnt;
		}
		mp[child].clear();
		mp1[child].clear();
	}
	// cout << u + 1 << " " << ans << '\n';
	mp1[u][c[u]]++;
}

int32_t main() {
	int cnt = 0;
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;
		for (int i = 0; i < n; i++) {
			cin >> c[i];
		}
		for (int i = 0; i < n - 1; i++) {
			int ta, tb;
			cin >> ta >> tb;
			// cout << ta << ' ' << tb << '\n';
			ta--, tb--;
			adj[ta].push_back(tb);
			adj[tb].push_back(ta);
		}
		dfs(0);
		cout << ans << '\n';
		ans = 0;
		mp[0].clear();
		mp1[0].clear();
		for (int i = 0; i < n; i++) adj[i].clear();
	}
}

