#include <iostream>

using namespace std;


void insertionSort(int a[], int n) {
   
    for (int j = 1; j < n; j++) {
        int key = a[j]; 
        int i = j - 1;   

        
        while (i >= 0 && a[i] > key) {
            a[i + 1] = a[i];
            i = i - 1;
        }
        
       
        a[i + 1] = key;
    }
}

int main() {
    int n;
    
    
    cout << "Nhap so luong phan tu n = ";
    cin >> n;

    
    int a[1000]; 

    
    cout << "Nhap cac phan tu cua mang:\n";
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

   
    cout << "Mang truoc khi sap xep: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

   
    insertionSort(a, n);

    
    cout << "Mang sau khi sap xep (tang dan): ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
