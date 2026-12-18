/*题目描述

有一个圆形的魔法阵，圆形法阵的圆周上有N个点。当法阵圆周上的某四个不同的点恰好能组成矩形时，法阵的能产生1单位的能量。（注：若至少存在一个节点不相同，则认为两个矩形不相同，同一个点可以被统计到多个矩形中）

现在，已知相邻两点间的弧长均为正整数，按照以某一点为起点顺序给出相邻两点间弧长，求这个法阵能产生多少单位的能量。



输入描述

第一行一个整数N
接下来N行，每行一个整数，分别代表相邻两点间分割的圆弧长度。

输出描述

一个整数，代表法阵产生的能量。

样例输入 1 

8
1
2
2
3
1
1
3
3
样例输出 1 

3
说明

对于40%的数据，满足N<=20

对于70%的数据，满足N<=5000

对于100%的数据，满足N<=200000
*/

/*
my code.But overtime and lose a part of overarray

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int* p=new int[n]();
    int sum=0;
    int score=0;
    int rnum=0;//直径数
    for(int q=0;q<n;++q){
       cin >> p[q];
       sum+=p[q];//算周长
    }
    
    if(sum%2!=0){//周长是奇数没有分数直接返回
        cout << "0";
        delete[] p;
        return 0;
    }
   
    int halfC=sum/2;//周长一半
    
    for(int i=0;i<n-1;++i){
        for(int j=i+1;j<n;++j){
            int halfc=0;//圆弧长
            for(int m=i;m<=j;++m){
               
                halfc+=p[m];
            }//求圆弧长
            if(halfc==halfC){
                rnum++;
            }
        }
    }
    score=rnum*(rnum+1)/2-rnum;
    cout << score;
    delete[] p;
    return 0;
}*/


// AI fixed it
#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long* p = new long long[n]();
    long long sum = 0;
    long long score = 0;
    long long rnum = 0;//直径数
    for(int q = 0; q < n; ++q){
        cin >> p[q];
        sum += p[q];//算周长
    }

    if(sum % 2 != 0){//周长是奇数没有分数直接返回
        cout << "0";
        delete[] p;
        return 0;
    }

    long long halfC = sum / 2;//周长一半
    long long halfc = 0;//当前连续圆弧长
    int j = 0;

    for(int i = 0; i < n; ++i){
        while(j < i + n && halfc < halfC){
            halfc += p[j % n];
            ++j;
        }

        if(halfc == halfC){
            int m = j % n;
            if(i < m){//同一条直径从两个方向都可能被找到，只统计一次
                ++rnum;
            }
        }

        halfc -= p[i];
    }

    score = rnum * (rnum - 1) / 2;
    cout << score;
    delete[] p;
    return 0;
}