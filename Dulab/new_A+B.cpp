/*题目描述

输入两个不超过整型定义的非负10进制整数A和B(<=231-1)，输出A+B的m (1 < m <10)进制数。

输入描述

输入格式：测试输入包含若干测试用例。每个测试用例占一行，给出m和A，B的值。

当m为0时输入结束。

输出描述

输出格式：每个测试用例的输出占一行，输出A+B的m进制数。

样例输入 1 

8 1300 48
2 1 7
0
样例输出 1 

2504
1000
*/

#include <iostream>
using namespace std;

int main(){
    long long m,a,b;
    cin >> m;
    while(m!=0){
        cin >> a >> b;
        long long s=a+b;//must long long
        int n=0;
        
        while(s>=m){//count length of array
            s/=m;
            ++n;
        }
        int* p=new int[n+1]();//variable array
        s=a+b;
        for(int i=n;i>0;--i){
            
            p[i]=s%m;
            s/=m;
        }
        p[0]=s;
        for(int j=0;j<n+1;++j){
            cout << p[j];
        }
        cout << '\n';
        delete[] p;
        cin >> m;
    }
    return 0;
}