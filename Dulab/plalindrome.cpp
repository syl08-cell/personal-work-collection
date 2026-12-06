/*题目描述

如果一个十进制数转换为二进制后是回文的，则这个数称为二进制回文数。飞飞对二进制回文数十分感兴趣，他想请你帮他判断一个数字是否是二进制回文数。

输入描述

第一行输入一个整数T表示样例个数，第二行输入是十进制数字n，表示需要判断的数字。

输出描述

如果n是二进制回文数，则输出一行“Yes”，否则输出一行“No”。

样例输入 1 

2
1
2
样例输出 1 

Yes
No
说明

1≤T,n≤10000
*/

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;++i){
        int n;
        cin >> n;
        bool hw=true;
        int arr[15]={0};
        int j=0;
        while(n!=1){
            if(n%2==0){
                n/=2;
                arr[j]=0;
                if(n==1){arr[j+1]=1;}
            }
            else{
                n=(n-1)/2;
                arr[j]=1;
                if(n==1){arr[j+1]=1;}
            }
            ++j;
        }
        for(int a=0;a<=j;++a){
            
                if(arr[a]!=arr[j-a]){//a key
                    hw=false;
                }
            
        }
        if(hw){cout << "Yes" << '\n';}
        else{cout << "No" << '\n';}
    }
    
    return 0;
}
/*AI:
#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;

        int bits[64], len = 0;
        while(n > 0){
            bits[len++] = n % 2;
            n /= 2;
        }

        bool hw = true;
        for(int a = 0, b = len - 1; a < b; ++a, --b)
            if(bits[a] != bits[b]) hw = false;

        cout << (hw ? "Yes" : "No") << '\n';
    }
    return 0;
}
*/