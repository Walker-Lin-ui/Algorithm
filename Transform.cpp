#include <iostream>
#include <string> //to_string方法
#include <algorithm>//string翻转 reverse函数
using namespace std;

int main(){
    int x=0, m=0;
    cin >> x >> m;
    string ans="",s="";
    if (x==0){
        cout << "0\n";
        return 0;
    }
    while (x>0){
        int r = x % m;
        switch (r){
        case 15:
            s = "F";
            break;
        case 14:
            s = "E";
            break;
        case 13:
            s = "D";
            break;
        case 12:
            s = "C";
            break;
        case 11:
            s = "B";
            break;
        case 10:
            s = "A";
            break;
        default:
            s = to_string(r);
            break;
        }
        ans += s;
        x /= m;
    }
    reverse(ans.begin(), ans.end());
    cout << ans <<'\n';
    return 0;
}


/* #include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    int x = 0, m = 0;
    cin >> x >> m;

    string ans = "";

    while (x > 0)
    {
        int remainder = x % m;
        char digit;

        if (remainder < 10)
        {
            digit = '0' + remainder; // 数字字符
        }
        else
        {
            digit = 'A' + (remainder - 10); // 字母字符
        }

        ans += digit;
        x /= m;
    }

    reverse(ans.begin(), ans.end());

    // 如果转换后为空字符串，说明原数是0
    if (ans.empty())
    {
        ans = "0";
    }

    cout << ans << '\n';
    return 0;
} */