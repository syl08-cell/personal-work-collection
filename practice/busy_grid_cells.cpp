/*Busy grid cells
☆ 收藏
Write a complete C++14 program. Use standard input and standard output. Assume valid input and print no prompts.

Read two integers R and C (0 ≤ R, C ≤ 20), then R rows of C characters. Each character is '0' or '1'. A cell containing '1' is busy. A busy cell may have up to four orthogonal neighbors (up, down, left, right); a neighbor is busy if it contains '1'.

Count the busy cells that have at least two busy orthogonal neighbors. Print the count.

Example:

3 4
1100
1110
0100
Output:

4
*/

#include <iostream>
using namespace std;

int main(){
    int r,c;
    cin >> r >> c;
    int sum=r*c;
    char *ch=new char[sum];
    for(int s=0;s<sum;++s){
        cin >> ch[s];
    }
    int b_sum=0;
    for(int i=0;i<sum;++i){
        bool findb=false;
        if(ch[i]=='1'){
            int bn_sum=0;
            if(i%c!=0&&ch[i-1]=='1')++bn_sum;
            if(i%c!=c-1&&ch[i+1]=='1')++bn_sum;
            if(i-c>=0&&ch[i-c]=='1')++bn_sum;
            if(i+c<=sum-1&&ch[i+c]=='1')++bn_sum;
            if(bn_sum>=2)findb=true;
        }
        if(findb)++b_sum;
    }
    cout << b_sum;

    return 0;
}