/*Write a complete C++14 program. Use standard input and standard output. Assume valid input and print no prompts.

Read an integer n (0 ≤ n ≤ 100), followed by n integers a[0] through a[n-1]. Each value is between -1000 and 1000. A position i is a local peak if 1 ≤ i ≤ n-2 and a[i] is strictly greater than both a[i-1] and a[i+1].

Print the number of local peaks, the sum of their values, and the zero-based index of the first local peak, separated by one space. If there are none, print 0 0 -1.

Examples:

Input	      Output
5 2 5 1 5 1	  2 10 1
3 4 4 2	      0 0 -1
2 9 1	      0 0 -1
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int *a=new int[n]();
    bool findpeak=false;
    int t=n;
    int i=0;
    while(t--){
        
        cin >> a[i];
        ++i;
    }
    int amount=0,sum=0,index=-1,first,in=0;
    for(int i=1;i<=n-2;++i){
        if(a[i]>a[i-1]&&a[i]>a[i+1]){
            ++amount;
            sum+=a[i];
            findpeak=true;
            ++in;
        
        if(in==1){
            first=a[i];
        }
    }
    }
    for(int j=1;j<n-1;++j){
        if(a[j]==first){
            index=j;
            break;
        }
    }

    
    if(findpeak){
        cout << amount << " " << sum << " " << index;  
    }
    else{
        cout << "0 0 -1";
    }
    delete[] a;
    return 0;
}



//AI
#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int *a = new int[n]();
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    }
    int amount = 0, sum = 0, first = -1;
    for(int i = 1; i <= n - 2; ++i){
        if(a[i] > a[i-1] && a[i] > a[i+1]){
            if(first == -1) first = i;
            ++amount;
            sum += a[i];
        }
    }
    cout << amount << " " << sum << " " << first;
    delete[] a;
    return 0;
}


struct Reading {
    int id;
    int value;
    bool valid;
};
int compactValid(Reading a[], int n, int threshold){
    int sum=0;
    if(n==0){return 0;}
    else{
        int time=0;
        for(int i=0;i<n;++i){
            if(a[i].value>=threshold&&a[i].valid){
                
                a[time]=a[i];
                
                ++sum;
                ++time;
            }

        }
        return sum;
    }
}