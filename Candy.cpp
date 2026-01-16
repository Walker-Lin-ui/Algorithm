#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
int n, a[500010],b=0,c=0,d=0,e=0,avg=0,j,maxx,minn;
int main(){
    cin >> n ;
    for ( int i = 1; i <= n; i++){
        cin >> a[i];
        avg += a[i];
    }
    avg /= n;
    for (int i = 1; i <= n; i++){
        b += a[i];
        if (n - i + 1 == 3){
            b -= a[i];
            c = a[i];
            d = a[i + 1];
            e = a[i + 2];
            j = n+1;
            break;
        }
        if(b>=avg&&i-1==0){
            j = i + 1;
            break;
        }
        else if (b >= avg && i - 1 > 0){
            j = i;
            b -= a[i];
            break;
        }
    }
    for (int i = j; i <= n; i++){
        c += a[i];
        if (n - i + 1 == 2){
            c -= a[i];
            d = a[i];
            e = a[i + 1];
            j = n + 1;
            break;
        }
        if (c >= avg && i - j == 0){
            j = i + 1;
            break;
        }
        else if (c >= avg && i - j > 0){
            j = i;
            c -= a[i];
            break;
        }
    }
    for (int i = j; i <= n; i++){
        d += a[i];
        if (n - i + 1 == 1){
            d -= a[i];
            e = a[i];
            j = n + 1;
            break;
        }
        if (d >= avg && i - j == 0){
            j = i + 1;
            break;
        }
        else if (d >= avg && i - j > 0){
            j = i;
            d -= a[i];
            break;
        }
    }
    for (int i = j; i <= n; i++){
        e += a[i];
    }
    minn = min(b, c);
    minn = min(minn, d);
    minn = min(minn, e);
    maxx = max(b, c);
    maxx = max(maxx, d);
    maxx = max(maxx, e);
    cout << (maxx - minn);
    return 0;
}
