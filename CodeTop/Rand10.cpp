// The rand7() API is already defined for you.
int rand7();
// @return a random integer in the range 1 to 7
//给定方法rand7可生成[1,7]范围内的均匀随机整数，试写一个方法rand10生成[1,10]范围内的均匀随机整数。
//法一：7*7 选[1,40]
class Solution{
public:
    int rand10(){
        int row, col, idx;
        do{
            row = rand7();
            col = rand7();
            idx = col + (row - 1) * 7;
        } while (idx > 40);
        return 1 + (idx - 1) % 10;//将0-9 表示为1-10的随机数
    }
};

//法二：优化1-49(40) 1-63(60) 1-21(20) 1重新来
class Solution{
public:
    int rand10(){
        int a, b, idx;
        while (true){
            a = rand7();
            b = rand7();
            idx = b + (a - 1) * 7;
            if (idx <= 40){
                return 1 + (idx - 1) % 10;
            }
            a = idx - 40;
            b = rand7();
            // get uniform dist from 1 - 63
            idx = b + (a - 1) * 7;
            if (idx <= 60){
                return 1 + (idx - 1) % 10;
            }
            a = idx - 60;
            b = rand7();
            // get uniform dist from 1 - 21
            idx = b + (a - 1) * 7;
            if (idx <= 20){
                return 1 + (idx - 1) % 10;
            }
        }
    }
};