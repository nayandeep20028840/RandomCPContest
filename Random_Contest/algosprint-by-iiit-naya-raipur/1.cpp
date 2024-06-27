long long dec = 0 ;
long long inc = 0 ;
long long ans = 0 ;
for(int i = n - 1 ; i >= 0 ; --i){
            a[i] -= dec ;
            a[i] += inc ;
            if(a[i] > b[i]){
                dec += a[i] - b[i] ;
                ans += abs(b[i] - a[i]) ;
                else{
                inc += b[i] - a[i] ;
                ans += abs(b[i] - a[i]) ;
            }
        }
        return ans ;