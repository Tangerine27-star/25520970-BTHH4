#include <iostream>
#include <bits/stdc++.h>
#include "../include/SoPhuc.h"
using namespace std;

int main(){
   SoPhuc a,b;
   cout << "Nhap so phuc thu nhat: " << endl;
   cin >> a;
   cout << "Nhap so phuc thu hai: " << endl;
   cin >> b;
   cout << "Tong hai so phuc " << a + b << endl;
   cout << "Hieu hai so phuc " << a - b << endl;
   cout << "Tich hai so phuc " << a * b << endl;
   cout << "Thuong hai so phuc " << a / b << endl;
   if ( a == b){
    cout << "Hai so phuc da cho bang nhau";
   }
   if ( a != b){
    cout << "Hai so phuc da cho khong bang nhau";
   }
   return 0;
}
