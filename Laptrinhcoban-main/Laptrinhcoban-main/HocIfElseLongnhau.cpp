#include <iostream>
using namespace std;
int main()
{
int soTinChi, drl;
double gpa;
cin>> soTinChi >> gpa >> drl;
if (soTinChi >= 15) {
    if(gpa >= 3.6 && drl >= 90)
    cout<< "Hoc bong xuat sac";
if (gpa >= 3.2 && drl >= 80)
cout<< "Hoc bong Gioi" <<endl;
else
cout<< "Khong dat" <<endl;
} else {
cout<< "Khong du dieu kien xet" << endl;
 }
return 0;
 }