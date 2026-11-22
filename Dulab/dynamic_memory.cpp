/*题目描述

体检数据的人数事先不知道，要等读到 n 才能开数组——正是 new 的用武之地。中位数比平均数更能代表“一般水平”，不被极端值带偏。

读入 n 个实数，输出平均数和中位数。

要求：用 new double[n] 分配数组，程序结束前用 delete[] 释放。

输入描述

第 1 行一个整数 n（1 ≤ n ≤ 100000）；

第 2 行 n 个实数，以空格分隔。

输出描述

输出 2 行：第 1 行平均数，第 2 行中位数，均保留 2 位小数。

中位数：排序后，n 为奇数取正中间的那个；n 为偶数取中间两个的平均。

样例输入 1 

5
3 1 4 1 11
样例输出 1 

4.00
3.00
样例输入 2 

4
10 20 80 90
样例输出 2 

50.00
50.00
*/

#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    double*a=new double[n];
    for(int i=0;i<n;++i){
        cin >> a[i];
    }
    double sum=0; 
    for(int j=0;j<n;++j){
        sum+=a[j];
    }
    cout << fixed << setprecision(2) << sum/n << '\n';
    sort(a,a+n);
    if(n%2==0){
    	cout << fixed << setprecision(2) << (a[n/2]+a[n/2-1])/2;  	  }
    else{
        cout << fixed << setprecision(2) << a[(n-1)/2];
    }
    delete[] a;
    return 0;
}