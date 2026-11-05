#include <iostream>

using namespace std;


int partition(int a[], int low, int high) {
    int pivot = a[high]; 
    int i = low - 1;     

    
    for (int j = low; j < high; j++) {
       
        if (a[j] < pivot) {
            i++;
            
            
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    
    int temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    
    return i + 1;
}


void quickSort(int a[], int low, int high) {
    if (low < high) {
        
        int pi = partition(a, low, high);

        
        quickSort(a, low, pi - 1);

      
        quickSort(a, pi + 1, high);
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

   
    quickSort(a, 0, n - 1);

   
    cout << "Mang sau khi sap xep (tang dan): ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
