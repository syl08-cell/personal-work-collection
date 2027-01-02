/*Read two integers R and C (1 ≤ R, C ≤ 20), then R rows of C characters. Each character is either '.' or '#'. Then read two integers sr and sc (0 ≤ sr < R, 0 ≤ sc < C). Cells are connected when they share a side (up, down, left, or right); diagonal contact does not count.

Count the number of '.' cells in the connected region that contains cell (sr, sc). If the starting cell is '#', output 0.

Example:

3 4
.##.
..#.
....
1 0
Output:

9
*/
//It's my first time to try recursion
#include <iostream>
using namespace std;

int cnt=0;
int r,c,sr,sc;
char g[25][25];
void recursion(int sr,int sc){
    if(sr<0||sc<0||sr>=r||sc>=c||g[sr][sc]=='#'){
        
        return;
    }
    g[sr][sc]='#';
    ++cnt;

    recursion(sr-1,sc);
    recursion(sr+1,sc);
    recursion(sr,sc-1);
    recursion(sr,sc+1);
    
}
int main(){
    
    cin >> r >> c;

    
    for(int i=0;i<r;++i){
        for(int j=0;j<c;++j){
            cin >> g[i][j];
        }
    }
    cin >> sr >> sc;
    if(g[sr][sc]=='#'){
        cout << "0";
        return 0;
    }
    recursion(sr,sc);
    cout << cnt;
    return 0;
}

/*AI
#include <iostream>
using namespace std;

void fill(char g[20][20], int R, int C, int r, int c, int &count) {
    if (r < 0 || r >= R || c < 0 || c >= C || g[r][c] != '.') return;
    g[r][c] = '#';
    ++count;
    fill(g, R, C, r + 1, c, count);
    fill(g, R, C, r - 1, c, count);
    fill(g, R, C, r, c + 1, count);
    fill(g, R, C, r, c - 1, count);
}

int main() {
    int R, C;
    if (!(cin >> R >> C)) return 0;
    char g[20][20];
    for (int r = 0; r < R; ++r) {
        for (int c = 0; c < C; ++c) cin >> g[r][c];
    }
    int sr, sc;
    cin >> sr >> sc;

    int count = 0;
    if (g[sr][sc] == '.') fill(g, R, C, sr, sc, count);
    cout << count << '\n';
    return 0;
}*/