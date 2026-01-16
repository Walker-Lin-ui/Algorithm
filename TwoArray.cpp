#include <iostream>
using namespace std;
int n,x,a[210], b[210];
int main(){
    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> x;
        x += 100;
        a[x] += 1;
    }
    for (int i = 0; i < n; i++){
        cin >> x;
        x += 100;
        b[x] += 1;
    }
    for (int i = 1; i < 201; i++){
        i += 100;
        if (b[i]==0){
            continue;
        }
        if (!((b[i]==a[i])||(b[i]==a[i-1])||(b[i]==(a[i]+a[i-1])))){
            cout << "NO" << '\n';
            x = 1;
            break;
        }
        
    }
    if (x!=1){
        cout << "YES" << '\n';
    }
    return 0;
    }