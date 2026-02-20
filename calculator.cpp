#include <iostream>

using namespace std;

int main () {
    float a, b, hasil;
    char aritmatika;

    cout << "kalkulator sederhana deni" << endl;
    cout << "masukkan angka :";
    cin >> a;
    cout << "masukkan operator :";
    cin >> aritmatika;
    cout << "masukkan angka :";
    cin >> b;

    switch(aritmatika){
        default:
            cout << "operator tidak valid." << endl;
            return 1;
        case '+':
            hasil = a + b;
            break;
        case '-':
            hasil = a - b;
            break;
        case '/':
            hasil = a / b;
            break;
        case '*':
            hasil = a * b;
            break;
    }
    cout << "hasil = " << hasil << endl;

return 0;
}