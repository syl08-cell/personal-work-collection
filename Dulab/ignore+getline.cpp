/*题目描述

安安遇到一道关于字符串的难题，请你帮助他解答，题目如下：
给定一个只包含“A”~“Z”的字符串，使用下面的方法给字符串解码：

将字符串中的k个相同的字符写成kX，X是字符串中的字符；
如果子串的长度是1，那么“1”要忽略。
输入描述

第一行包含一个正整数N，代表测试样例的个数。
下面N行每行一个字符串。字符串仅包含A~Z，且字符串的长度小于100。

输出描述

对每个测试样例，输出它的编码在单独的一行上。

样例输入 1 

3
ABC
ABBCCCC
ABCA
样例输出 1 

ABC
A2B4C
ABCA
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore(256,'\n');//trap
    for(int i=0;i<n;++i){
        char c[100];
        cin.getline(c,100);//ignore '/n' automatically
        int sum=1;
        for(int j=0;c[j]!='\0';++j){
            if(c[j]==c[j+1]){
                sum++;
            }
            else{
                if(sum==1){
                    cout << c[j];
                    
                }
                else{
                    cout << sum << c[j];
                    sum=1;
                }
            }
        }
        cout << '\n';
    }
    return 0;
}