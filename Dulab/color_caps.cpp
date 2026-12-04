/*题目描述

Peter 有 n 瓶可乐，他每喝完一瓶可乐就会把瓶盖保存起来，k(k>1)个瓶盖可以换一个新的可乐（允许借瓶盖但要还），那么 Peter 最终能喝到多少可乐？

输入描述

包含两个整数 n,k。含义如题目描述。

输出描述

输出一个数字num表示可以喝到的可乐数。

样例输入 1 

3 2
样例输出 1 

6
说明

1<n,k≤1000

样例解释：先喝3个，2个瓶盖换1瓶，喝第4瓶又有2个瓶盖，再换1瓶，喝完第5瓶后借1瓶，喝完第6瓶还2个瓶盖。
*/

#include <iostream>
using namespace std;

int main(){
    int n,k;//a key:it can "borrow" -> limitation : leftcap>=k-1
    cin >> n >> k;
    int num=n;
    int leftcap=n;
    
    while(leftcap>=k){//make sure leftcaps are enough to return
        n=leftcap/k;
        leftcap=n+leftcap%k;
        num+=n;
    }
    if(leftcap==k-1){++num;}
    cout << num;
    return 0;
}