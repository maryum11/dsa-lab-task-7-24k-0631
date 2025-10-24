//using merge sort
#include <iostream>
using namespace std;
void merge(int a[],int l, int m, int r) {
    int n1=m-l + 1, n2=r-m;
    int L[20], R[20];
    for (int i=0;i<n1;i++) L[i]=a[l+i];
    for (int j=0; j<n2; j++) R[j]=a[m+1+j];
    int i=0,j=0,k=l;
    while (i<n1 && j<n2) a[k++]=(L[i]<=R[j])?L[i++]:R[j++];
    while (i<n1)a[k++]=L[i++];
    while (j<n2)a[k++]=R[j++];
}
void mergeSort(int a[], int l, int r) {
    if (l<r) {
        int m=(l+r)/2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}
int main() {
    int arr1[10]={5,2,9,1,7,4,6,3,8,0};
    int arr2[10]={15,11,14,19,17,12,18,16,10,13};
    int merged[20];
    for (int i=0; i<10; i++) merged[i]=arr1[i];
    for (int i=0; i<10; i++) merged[10+i]=arr2[i];
    mergeSort(merged, 0, 19);
    for (int i=0; i<20; i++) cout<<merged[i] << " ";
}
