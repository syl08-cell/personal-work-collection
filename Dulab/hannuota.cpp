/*题目描述

有 A、B、C 三根柱子，A 柱上从上到下叠着 n 个由小到大的盘子（编号 1 ~ n，1 最小）。要把所有盘子移到 C 柱，规则：一次只能移一个盘子；任何时候大盘不能压在小盘上。

请用递归输出移动的总步数和每一步的移法。

思路：把“移 n 个盘”拆成三步——先把上面 n−1 个从 A 借 C 移到 B；再把第 n 个从 A 移到 C；最后把 n−1 个从 B 借 A 移到 C。

输入描述

一行一个整数 n（1 ≤ n ≤ 12）。

输出描述

第 1 行输出总步数（即 2^n − 1）；

之后每行一步，格式为“盘号 起点->终点”，例如 1 A->B。盘号与箭头之间有一个空格，箭头 -> 两侧无空格。

移法必须按“先移 n−1 个到辅助柱，再移第 n 个，最后移 n−1 个到目标柱”的标准递归顺序产生。

样例输入 1 

2
样例输出 1 

3
1 A->B
2 A->C
1 B->C
样例输入 2 

3
样例输出 2 

7
1 A->C
2 A->B
1 C->B
3 A->C
1 B->A
2 B->C
1 A->C
*/

#include <iostream>
#include <cmath>
using namespace std;

void moveDisks(int n, char from, char to, char aux) {
	if (n == 1) {
    	cout << 1 << " " << from << "->" << to << endl;
    	return;
	}
	moveDisks(n - 1, from, aux, to);
	cout << n << " " << from << "->" << to << endl;
	moveDisks(n - 1, aux, to, from);
}
int main(){
    int n;
    cin >> n;
    cout << pow(2,n)-1 << '\n';
    moveDisks(n,'A','C','B');
    
    return 0;
}