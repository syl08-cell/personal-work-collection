/*题目描述

Taro and Hanako are playing card games. They have n cards each, and they compete n turns. At each turn Taro and Hanako respectively puts out a card. The name of the animal consisting of alphabetical letters is written on each card, and the bigger one in lexicographical order becomes the winner of that turn. The winner obtains 3 points. In the case of a draw, they obtain 1 point each.
Write a program which reads a sequence of cards Taro and Hanako have and reports the final scores of the game.

输入描述

In the first line, the number of cards n is given. In the following n lines, the cards for n turns are given respectively. For each line, the first string represents the Taro’s card and the second one represents Hanako’s card.

输出描述

Print the final scores of Taro and Hanako respectively. Put a single space character between them.

样例输入 1 

3
cut dog
fish fish
lion tiger
样例输出 1 

1 7
说明

n≤1000.
The length of the string≤100.
*/
//except <string>
#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore(255,'\n');
    int A=0,B=0;
    for(int i=0;i<n;++i){
        char s[101];
        cin.getline(s,101);
        int sum=0;
        while(s[sum]!=' ')++sum;
        bool draw=true;// a key:bool
        for(int a=0,b=sum+1;a<sum&&s[b]!='\n';++a&&++b){
            if(s[a]>s[b]){
                A+=3;
                draw=false;
                break;
            }
            else if(s[a]<s[b]){
                B+=3;
                draw=false;
                break;
            }
            else{continue;}
            
        }
        if(draw){
            ++A;
            ++B;
        }
    }
    cout << A << " " << B;
    return 0;
}