#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "masukkan jumlah array: "; //perintah user input total array 
    cin >> n;

    int arr[n];
    int *ptr = arr;

    cout << "masukkan nilai array:\n"; //perintah user input nilai array 
    for (int i = 0; i < n; i++){
        cin >> *(ptr + i);
    }
    cout << "\nnilai array: "; //perintah untuk menampilkan nilai array
    for (int i = 0; i < n; i++){
        cout << *(ptr + i) << " ";
    }
    int max = *ptr; //set untuk mencari nilai maximum
    int min = *ptr; //set untuk mencari nilai minimum
    int jumlah = 0; //set jumlah dimulai dari nol

    for (int i = 0; i < n; i++){
        if (*(ptr + i) > max) {
            max = *(ptr + i); // perintah untuk mencari nilai max
        } 
        if (*(ptr + i) < min) {
            min = *(ptr + i); // perintah untuk mencari nilai min
        }
        jumlah += *(ptr + i);  // perintah untuk menjumlahkan nilai array
    }

    double rata = (double)jumlah / n; // perintah untuk merata-ratakan nilai array
    
    cout << "\nnilai maksimum = " << max; //menunjukan nilai max
    cout << "\nnilai minimum = " << min; //menunjukan nilai minimum
    cout << "\njumlah = " << jumlah; //menunjukan nilai jumlah
    cout << "\nrata-rata = " << rata; //menunjukan rata-rata
 
    return 0;
}
