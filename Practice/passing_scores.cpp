/*Read an integer n (0 ≤ n ≤ 100), followed by n integer scores. Each score is between 0 and 100. A score of at least 60 passes. Find the most frequent passing score. If several passing scores tie for the highest frequency, choose the smallest. Print the chosen score, its frequency, the number of passing scores, and the sum of all passing scores, separated by one space. If no score passes, print 0 0 0 0.

Examples:

Input	Output
8 55 90 70 90 80 70 90 40	90 3 6 490
5 70 80 50 80 70	70 2 4 300
3 10 20 59	0 0 0 0
0	0 0 0 0
*/

/*#include <iostream>
using namespace std;

int main(){
    int sum_p_scores=0;
    int sum_p_people=0;
    int goal_score=0;
    int occur_num=0;
    int n;
    cin >> n;
    if(n){
        int *a=new int[n]();
        for(int m=0;m<n;++m){
            cin >> a[m];
        }
        for(int i=0;i<n;++i){
            if(a[i]>=60){
                ++sum_p_people;
                sum_p_scores+=a[i];

            }
        }
        if(sum_p_people){
            int *p=new int[sum_p_people];
            for(int i=0,j=0;i<n;++i){
                if(a[i]>=60){
                    p[j]=a[i];
                    ++j;
                }
            }
            delete[] p;
        }

        delete[] a;
        
    }
    cout << goal_score << " " << occur_num << " " << sum_p_people << " " << sum_p_scores;
    return 0;
}*/


//插树法（下标=变量）
#include <iostream>
using namespace std;

int main(){
    int sum_p_scores=0;
    int sum_p_people=0;
    int goal_score=0;
    int occur_num=0;
    int n;
    cin >> n;
    
    if(n){
        int *a=new int[101]();
        for(int i=0;i<n;++i){
            int m;
            cin >> m;
            ++a[m];
        }
        int first=0;
        for(int i=60;i<=100;++i){
                
                sum_p_scores+=i*a[i];
                sum_p_people+=a[i];
                if(a[i]>first){
                    first=a[i];
                    goal_score=i;
                }
                
        }
        occur_num=first;
        delete[] a;
    }
    cout << goal_score << " " << occur_num << " " << sum_p_people << " " << sum_p_scores;
    return 0;
}