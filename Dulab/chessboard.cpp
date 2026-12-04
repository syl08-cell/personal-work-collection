/*题目描述

Draw a chessboard which has a height of H cm and a width of W cm. For example, the following figure shows a chessboard which has a height of 6 cm and a width of 10 cm.
#.#.#.#.#.
.#.#.#.#.#
#.#.#.#.#.
.#.#.#.#.#
#.#.#.#.#.
.#.#.#.#.#
Note that the top left corner should be drawn by ‘#’.

输入描述

The input consists of multiple datasets. Each dataset consists of two integers H and W separated by a single space.
The input ends with two 0 (when both H and W are zero,note that one of H and W maybe 0).

输出描述

For each dataset, print the chessboard made of ‘#’ and ‘.’.
Print a blank line after each dataset.

样例输入 1 

3 4
5 6
3 3
2 2
1 1
0 0
样例输出 1 

#.#.
.#.#
#.#.

#.#.#.
.#.#.#
#.#.#.
.#.#.#
#.#.#.

#.#
.#.
#.#

#.
.#

#
说明

0≤H,W≤300
*/

#include <iostream>
using namespace std;

int main(){
    int h,w;
    cin >> h >> w;
    while(h!=0&&w!=0){
        for(int i=1;i<=h;++i){
            if(i%2!=0){
                if(w%2!=0){
                	if(w==1){cout << "#";}
                    else{
                        for(int j=0;j<(w-1)/2;++j){
                    		cout << "#.";
                		}
                        cout << "#";
                    }
                }
                else{
                    for(int j=0;j<w/2;++j){
                        cout << "#.";
                    }
                }
                cout << '\n';
            }
            else{
                if(w%2!=0){
                	if(w==1){cout << ".";}
                    else{
                        for(int j=0;j<(w-1)/2;++j){
                    		cout << ".#";
                		}
                        cout << ".";
                    }
                }
                else{
                    for(int j=0;j<w/2;++j){
                        cout << ".#";
                    }
                }
                cout << '\n';
            }
        }
        cout << '\n';
        cin >> h >> w;
    }
    return 0;
}

/*AI:
#include <iostream>
using namespace std;

int main(){
    int h, w;
    while(cin >> h >> w && (h != 0 || w != 0)){
        for(int i = 0; i < h; ++i){
            for(int j = 0; j < w; ++j)
                cout << ((i + j) % 2 == 0 ? '#' : '.');  //a great idea.  Whatever ood or even.
            cout << '\n';
        }
        cout << '\n';       
    }
    return 0;
}
*/