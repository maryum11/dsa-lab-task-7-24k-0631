#include <iostream>
using namespace std;
class Product{
public:
    string name, desc;
    float price;
    bool available;
};
int partition(Product a[], int low, int high){
    float pivot=a[high].price;
    int i=low - 1;
    for (int j=low; j<high; j++) {
        if (a[j].price<pivot) {
            i++;
            Product t=a[i];
            a[i]=a[j];
            a[j]=t;
        }
    }
    Product t=a[i + 1];
    a[i + 1]=a[high];
    a[high]=t;
    return i + 1;
}
void quickSort(Product a[], int low, int high) {
    if (low < high){
        int pi=partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}
int main(){
    Product p[3];
    p[0]={"Laptop", "Gaming laptop", 90000, true};
    p[1]={"Phone", "Smartphone", 40000, true};
    p[2]={"Headphones", "Wireless", 3000, false};
    quickSort(p, 0, 2);
    for (int i=0; i<3; i++)
        cout<<p[i].name<< " " << p[i].price<< " " << p[i].desc<< " " <<p[i].available<<endl;
}