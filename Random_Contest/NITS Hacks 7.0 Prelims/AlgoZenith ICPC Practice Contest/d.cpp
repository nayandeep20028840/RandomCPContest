#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

struct DSU {
    struct node {
        int p; int siz;
    };
    vector<node> dsu;

    DSU(int n){ 
        for(int i = 0; i < n; ++i){
            node tmp;
            tmp.p = i; tmp.siz = 1;
            dsu.push_back(tmp);
        }
    }

    int parent(int u){
        if(dsu[u].p == u) return u;
        dsu[u].p = parent(dsu[u].p); // Time Complexity O(log n)
        return dsu[u].p;
    }

    void mergebysize(int u, int v) {
        u = parent(u); v = parent(v);
        if(u == v) return;
        if(dsu[u].siz < dsu[v].siz) swap(u, v);
        dsu[v].p = u;
        dsu[u].siz += dsu[v].siz; 
    }

    bool same(int u, int v) {
        if(parent(u) == parent(v)) return true;
        return false;
    }

    int get_size(int u) {
        return dsu[parent(u)].siz;
    }
};

bool solve()
{
    int n,m;
    cin>>n>>m;
    vector<int>p(n);
    vector<int>rans;
    for(int i=0;i<n;++i){
        cin>>p[i];
        p[i]-=1;
        if(i!=p[i]) rans.push_back(i);
    }
    vector<vector<pair<int,int>>>adj(n);
    for(int i=0;i<m;++i){
        int u,v,w;
        cin>>u>>v>>w;
        u-=1;
        v-=1;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    if(rans.size()==0){
        cout<<-1<<endl;
        return true;
    }
    // cout<<rans.size()<<endl;
    int low=0;
    int high=1e9+1;
    while(high-low>1){
        int mid=(low+high)/2;
        DSU dsu(n);
        for(int i=0;i<=n-1;++i){
            for(auto &it:adj[i]){
                int v=it.first;
                int w=it.second;
                if(w>=mid){
                    dsu.mergebysize(v,i);
                }
            }
        }
        set<int>ans;
        for(int j=0;j<rans.size();++j){
            ans.insert(dsu.parent(rans[j]));
        }
        if(ans.size()==1) low=mid;
        else high=mid;
    }
    if(low==0) cout<<-1<<endl;
    else cout<<low<<endl;
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        if (solve())
        {
            
        }
        else
        {
            
        }
    }
    return 0;
}

