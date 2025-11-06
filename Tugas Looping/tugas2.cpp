#include <iostream>

using namespace std;

int main(){

    int input;
    cout << " Masukan Nilai Anda : ";
    cin >> input;

    cout << " Hasil dari Perkalian nilai: \n";
    for(int i=1 ; i <=10; ++i){
        cout << input << " x " << i << " = " << input * i << endl;
    }

    return 0;
}