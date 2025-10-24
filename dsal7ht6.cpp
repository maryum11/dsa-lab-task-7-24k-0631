#include <iostream>
using namespace std;
int getMax(int a[], int n){
    int m=a[0];
    for (int i=1;i<n;i++) if(a[i]>m) m=a[i];
    return m;
}
void countSort(int a[], int n, int exp){
    int out[20], count[10] = {0};
    for (int i=0; i<n; i++) count[(a[i]/exp)%10]++;
    for (int i=1; i<10; i++) count[i] += count[i-1];
    for (int i=n-1; i>=0; i--) {
        out[count[(a[i]/exp)%10]-1] = a[i];
        count[(a[i]/exp)%10]--;
    }
    for (int i = 0; i < n; i++) a[i] = out[i];
}
void radixSort(int a[], int n) {
    int m = getMax(a, n);
    for (int exp = 1; m/exp > 0; exp *= 10) countSort(a, n, exp);
}
int main(){
    int arr1[10]={5,2,9,1,7,4,6,3,8,0};
    int arr2[10]={15,11,14,19,17,12,18,16,10,13};
    int merged[20];
    for (int i=0; i<10; i++) merged[i]=arr1[i];
    for (int i=0; i<10; i++) merged[10+i]=arr2[i];
    radixSort(merged, 20);
    for (int i=0; i<20; i++) cout<<merged[i] << " ";
}
