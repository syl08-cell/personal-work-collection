/*题目描述

Taro is going to play a card game.
However，now he has only n cards，even though there should be 52 cards (he has no Jokers).The 52 cards include 13 ranks of each of the four suits: spade，heart，club and diamond.

输入描述

In the first line,the number of cards n(n≤52) is given.
In the following n lines, data of the n cards are given. Each card is given by a pair of a character and an integer which represent its suit and rankrespectively. A suit is represented by  
′
 S 
′
  ,  
′
 H 
′
  ,  
′
 C 
′
  and  
′
 D 
′
  for spades,hearts,clubs and diamonds respectively. A rank is represented by an integer from 1 to 13.

输出描述

Print the missing cards. The same as the input format, each card should be printed with a character and an integer separated by a space character in a line. Arrange the missing cards in the following priorities:
Print cards of spades,hearts,clubs and diamonds in this order.
If the suits are equal, print cards with lower ranks first.

样例输入 1 

47
S 10
S 11
S 12
S 13
H 1
H 2
S 6
S 7
S 8
S 9
H 6
H 8
H 9
H 10
H 11
H 4
H 5
S 2
S 3
S 4
S 5
H 12
H 13
C 1
C 2
D 1
D 2
D 3
D 4
D 5
D 6
D 7
C 3
C 4
C 5
C 6
C 7
C 8
C 9
C 10
C 11
C 13
D 9
D 10
D 11
D 12
D 13
样例输出 1 

S 1
H 3
H 7
C 12
D 8
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    char arr[53];
    int rank[53]={0};                 //Don't use 2 dimension array of char
    int arrs[13]={1,2,3,4,5,6,7,8,9,10,11,12,13};
    int arrh[13]={1,2,3,4,5,6,7,8,9,10,11,12,13};
    int arrc[13]={1,2,3,4,5,6,7,8,9,10,11,12,13};
    int arrd[13]={1,2,3,4,5,6,7,8,9,10,11,12,13};
    for(int i=0;i<n;++i){
        
        	cin >> arr[i] >> rank[i];
            
        }
    for(int i=0;i<n;++i){
        switch(arr[i]){
        	case 'S':{
                for(int j=0;j<13;++j){
                    if(rank[i]==arrs[j]){arrs[j]=0;}   // the "return to 0" idea is same as plating_tree.cpp
                }
                break;
            }
            case 'H':{
                for(int j=0;j<13;++j){
                    if(rank[i]==arrh[j]){arrh[j]=0;}
                }
                break;
            }
            case 'C':{
                for(int j=0;j<13;++j){
                    if(rank[i]==arrc[j]){arrc[j]=0;}
                }
                break;
            }
            case 'D':{
                for(int j=0;j<13;++j){
                    if(rank[i]==arrd[j]){arrd[j]=0;}
                }
                break;
            }
            default:{break;}
        }
        
    }
    for(int i=0;i<13;++i){
        if(arrs[i]!=0){
            cout << "S" << " " << arrs[i] << '\n';
        }
    }
    for(int i=0;i<13;++i){
        if(arrh[i]!=0){
            cout << "H" << " " << arrh[i] << '\n';
        }
    }
    for(int i=0;i<13;++i){
        if(arrc[i]!=0){
            cout << "C" << " " << arrc[i] << '\n';
        }
    }
    for(int i=0;i<13;++i){
        if(arrd[i]!=0){
            cout << "D" << " " << arrd[i] << '\n';
        }
    }
    return 0;
}
/*sample version(AI)
#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    cin >> n;

    bool used[4][13] = {};              // 0:S 1:H 2:C 3:D
    string suits = "SHCD";

    for(int i = 0; i < n; ++i){
        char s; int r;
        cin >> s >> r;
        int idx = suits.find(s);        // 花色 → 0~3
        used[idx][r - 1] = true;        // 点数 1~13 → 下标 0~12
    }

    for(int i = 0; i < 4; ++i)
        for(int j = 0; j < 13; ++j)
            if(!used[i][j])
                cout << suits[i] << " " << j + 1 << '\n';

    return 0;
}
*/