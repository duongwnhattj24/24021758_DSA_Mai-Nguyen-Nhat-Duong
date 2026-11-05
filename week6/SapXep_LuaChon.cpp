#include <iostream>

using namespace std;


void selectionSort(int a[], int n) {
    
    for (int i = 0; i < n - 1; i++) {
        
        int smallest = i;

      
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[smallest]) {
                smallest = j; 
            }
        }

        
        int temp = a[i];
        a[i] = a[smallest];
        a[smallest] = temp;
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

   
    cout << "\nMang truoc khi sap xep: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    
    selectionSort(a, n);

   
    cout << "Mang sau khi sap xep (tang dan): ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
