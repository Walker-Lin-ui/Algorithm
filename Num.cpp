#include <bits/stdc++.h>
using namespace std;
string s[15];
int a=0, b=0, c=0;
int main(){
    for (int i = 0; i < 10; i++){
        cin >> s[i];
        if(s[i]=="o"){
            a++;
        }
        if(s[i]=="x"){
            b++;
        }
        if(s[i]=="?"){
            c++;
        }
    }
    if(a>4||c==10){
        cout << 0;
        return 0;
    }
    if(a==4){
        cout << 24;
        return 0;
    }
    if(a==3){
        cout << (36+c*24);
        return 0;
    }
    

        

    return 0;
}