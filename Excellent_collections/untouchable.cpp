/*题目描述

s(n) 是正整数 n 的真因子之和，例如 s(12)=1+2+3+4+6=16.





如果任何数 m，s(m) 都不等于 n ,则称 n 为不可摸数.

输入描述

包含多组数据，首先输入T,表示有T组数据.每组数据1行给出n(2<=n<=1000)是整数。


输出描述

如果n是不可摸数，输出yes，否则输出no


样例输入 1 

3
2
5
8
样例输出 1 

yes
yes
no
*/

#include <iostream>
using namespace std;

const int MAXN = 1000000;

int sum[MAXN + 1];

int main()
{
    // preprocessing埃拉托斯特尼筛法
    for (int i = 1; i <= MAXN / 2; i++)
    {
        for (int j = i * 2; j <= MAXN; j += i)
        {
            sum[j] += i;
        }
    }
/*MAXN = 12，看 sum[12] 是怎么攒出来的

i = 1：j 走 2,4,6,8,10,12 → sum[12] += 1
i = 2：j 走 4,6,8,10,12 → sum[12] += 2
i = 3：j 走 6,9,12 → sum[12] += 3
i = 4：j 走 8,12 → sum[12] += 4
i = 5：j 走 10 → 不碰 12
i = 6：j 走 12 → sum[12] += 6

结果 sum[12] = 1 + 2 + 3 + 4 + 6 = 16，正好是 12 的真因子和。*/
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        bool flag = true;

        for (int i = 2; i <= MAXN; i++)
        {
            if (sum[i] == n)
            {
                flag = false;
                break;
            }
        }

        cout << (flag ? "yes" : "no") << '\n';
    }

    return 0;
}