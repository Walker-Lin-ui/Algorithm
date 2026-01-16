#include <iostream>
using namespace std;
long long f(int m);
int main(){
    int n;
    double e=1.0;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        e += 1.0 / f(i);
    }
    printf("%.10f", e);
    return 0;
}
long long f(int m){
    long long ans=1;
    for (int i = 1; i <= m; i++)
    {
        ans *= i;
    }
    return ans;
}