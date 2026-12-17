#include "../template.h"

// Resuelve sistemas de ecuaciones modulo mod en lugar de usar divisiones

const ll eps = 0;

int gauss(vector<vl> &a, vl &ans){
    int n = sz(a), m = sz(a[0]) - 1;
    vi where(m, -1);
    for(int col=0, row=0; col<m && row<n; ++col){
        int sel = row;
        forlr(i,row,n-1)
        if(abs(a[i][col]) > abs(a[sel][col])) sel = i;
        if(abs(a[sel][col]) <= eps) continue;

        forlr(i,col,m) swap(a[sel][i], a[row][i]);
        where[col] = row;

        for0(i,n){
        if(i != row){
            int c = 1LL*a[i][col] * mod_inverse(a[row][col]) % mod;
            for(int j=col; j<=m; ++j) a[i][j] = (mod + a[i][j] - (1LL*a[row][j] * c)%mod)%mod;
        }
        }
        ++row;
    }

    ans.assign(m, 0);
    for0(i,m){
        if(where[i] != -1) ans[i] = 1LL*a[where[i]][m] * mod_inverse(a[where[i]][i]) % mod;
    }
    for0(i,n){
        ll sum = 0;
        for0(j,m) sum = (sum + 1LL*ans[j] * a[i][j]) % mod;
        if(abs(sum - a[i][m]) > eps) return 0;
    }

    for0(i,m) if(where[i] == -1) return INF; /// infinitas soluciones
    return 1;
}