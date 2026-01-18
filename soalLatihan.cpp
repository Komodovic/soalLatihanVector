#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <iomanip> //untuk setw

using namespace std;

struct Siswa {
  int nomor;
  string nama;
  int nilai;
};

int main() {
  vector<Siswa> daftarSiswa;

  //1. membuka file
  ifstream fileku("bacaAku.txt");

  //2. cek apakah file bisa dibuka
  if(!fileku.is_open()) {
    cout << "file gagal dibuka\n";
    return 1;
  }

  //membaca file perbaris
  string baris;
  while (getline(fileku, baris)) {
    //melewati baris kosong
    if(baris.empty()) continue;

    Siswa s;
    stringstream ss(baris);

    string token;
    getline(ss, token, ';');
    s.nomor = stoi(token);

    //silahkan lanjutkan untuk nama dan nilai
    getline(ss, s.nama, ';');
    if(!s.nama.empty() && s.nama.front() == ' ')
        s.nama.erase(0, 1);
    if(!s.nama.empty() && s.nama.back() == ' ')
        s.nama.pop_back();

    getline(ss, token, ';');
    s.nilai = stoi(token);

    //4. simpan ke vector
    daftarSiswa.push_back(s);
    }

  fileku.close();

  //5. tampilkan data
  cout << "\nData Siswa:\n";
  for (const auto& student : daftarSiswa) {
    cout << left
        << setw(6) << student.nomor
        << setw(15) << student.nama
        << setw(10) << student.nilai << "\n";
  }

  return 0;
}

