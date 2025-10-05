// Task#3: Consider the below maze, start from (0, 0) and target is to reach at (2, 0). Write a
// backtracking code in c++ to achieve this. Note: 1 is open and 0 is blocked.
// Maze
// 1 1 1 1
// 0 0 0 1
// 1 1 0 1
// 1 1 1 1



#include <iostream>
#include <vector>
using namespace std;
int n=4;
int grid[4][4]={
{1, 1, 1, 1},
{0, 0, 0, 1},
{1, 1, 0, 1},
{1, 1, 1, 1}
};

bool visited[10][10];
int totalPaths = 0;
void findpath(int i,int j){
    if(i<0||j<0||i>=n||j>=n) return;
    if(grid[i][j]==0) return;
    if(visited[i][j]) return;
    if(i==n-1&&j==n-1){
        totalPaths++;
        return;
    }
    visited[i][j]=true;
    findpath(i,j+1);
    findpath(i+1,j);
    visited[i][j]=false;
}
int main(){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            visited[i][j]=false;
        }
        findpath(0,0);
        cout<<totalPaths;
    }
}




























// void findPaths(int i, int j) {
//     // Out of bounds
//     if (i < 0 || j < 0 || i >= n || j >= n) return;

//     // Blocked cell
//     if (grid[i][j] == '0') return;

//     // Already visited (not needed here, since we only move right/down, but keep for consistency)
//     if (visited[i][j]) return;

//     // Reached destination
//     if (i == n-1 && j == n-1) {
//         totalPaths++;
//         return;
//     }

//     visited[i][j] = true;

//     // Move Right
//     findPaths(i, j+1);

//     // Move Down
//     findPaths(i+1, j);

//     visited[i][j] = false; // backtrack
// }
