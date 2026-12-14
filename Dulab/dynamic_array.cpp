/*题目描述

给定一个数列，要求计算数列中前K大的数字并将他们从大到小输出。

输入描述

第一行输入一个整数T表示样例个数。
对于每个样例，第一行输入两个整数N,k其中N≥k。
第二行输入N个整数表示数列的元素。

输出描述

对于每个样例，在一行中输出k个数，使用空格间隔。

样例输入 1 

2
4 2
1 2 3 4
5 2
1 5 2 4 3
样例输出 1 

4 3
5 4
说明

1≤N≤10 
6
 
1≤k≤10
*/

#include <iostream>
using namespace std;

int main(){
    int T;
    cin >> T;
    for(int t=0;t<T;++t){
        int n,k;
        cin >> n >> k;
        int* p=new int[n]();//all zero. just like an array(whatever n is const or variable).It's legal
        for(int a=0;a<n;++a){
        	cin >> p[a];
        }
        //冒泡排序
        for(int i=0;i<n-1;++i){
            for(int j=0;j<n-i-1;++j){
                if(p[j]>p[j+1]){
                    int tem=p[j];
                    p[j]=p[j+1];
                    p[j+1]=tem;
                }
            }
        }
        for(int m=0;m<k;++m){
            cout << p[n-1-m] << ' ';
        }
        cout << '\n';
        delete[] p;
    }
    
    return 0;
}