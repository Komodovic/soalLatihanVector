#include <iostream>
#include <fstream>
#include <string>
using  namespace std;

int main() {

    //membuka file
    ofstream fileku;
    fileku.open("data.txt", ios::in);

    //menulis isi file
    fileku << "prak.pemrog dasar\n";
    fileku << "hujan deras";
    fileku.close();

    //menampilkan isi file
    string temp;
    ifstream namaBerkas("data.txt");
    while (getline(namaBerkas, temp)) {
      cout << temp << "\n";
    }

  return 0;
}
