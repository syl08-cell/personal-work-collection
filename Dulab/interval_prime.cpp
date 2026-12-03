/*题目描述

素数（质数）是大于 1 且只能被 1 和自身整除的整数。素数是密码学的基石：网上银行、手机支付所用的加密算法都依赖大素数。

给定区间 [a,b]，请找出其中所有的素数。

输入描述

一行，两个整数 a,b（1≤a≤b≤100000）。

输出描述

共两行：

第 1 行输出 [a,b] 中素数的个数；

第 2 行按从小到大输出这些素数，相邻两个用一个空格隔开；如果区间内没有素数，第 2 行输出 None。

样例输入 1 

10 30
样例输出 1 

6
11 13 17 19 23 29
样例输入 2 

24 28
样例输出 2 

0
None
*/

#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin >> a >> b;
    int arr[100001]={0};
    int sum=0;
    for(int i=a;i<=b;++i){
        bool prime=true;//a good idea:bool
        if(i==1){
            prime=false;//a trap
        }
        for(int j=2;j*j<=i;++j){
        	if(i%j==0){prime=false;}
        }
        if(prime){
            ++sum;
            arr[i]=i;
        }
            
        
        
    }
    cout << sum << '\n';
    if(sum==0){
        cout << "None";
        return 0;
    }
    for(int n=a;n<=b;++n){//[a,b] not[0,100000]
        if(arr[n]!=0){
            cout << arr[n] << " ";
        }
        
    }
    return 0;
}