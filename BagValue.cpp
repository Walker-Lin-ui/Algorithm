//动态规划 二维背包问题
#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
int n, v, m,max=0,r=0,w=0;
int a[1010],b[1010],c[1010],f[110][110];
int main(){
    cin >> n >> v >> m;
    for (int i = 1; i <= n; i++){
        cin >> a[i] >> b[i] >> c[i];
    }
    for (int i = 1; i <= n; i++){
        for (int j = v; j >= a[i]; j--){
            for (int k = m; k >= b[i]; k--){
                f[j][k] = std::max(f[j][k], (f[j - a[i]][k-b[i]] + c[i]));
            }
            
            
        }
        
    }
    cout << f[v][m] << endl;

    return 0;
}
// dfs深度遍历
/* void dfs(int cur,int dis,int v){
    vm = min(v, vm);
    int ans = dis + x / vm;
    if(ans>minn)
        return;
    if(cur==m){
        minn = min(ans, minn);
        return;
    }
    for (int i = 1; i <= m; i++){
        if(a[cur][i]!=INF&&book[i]==0){
            book[i] = 1;
            dfs(i, dis + a[cur][i], b[cur][i]);
            book[i] = 0;
        }
    }
    return;
} */