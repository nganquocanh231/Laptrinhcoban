 #include <iostream>
using namespace std;
int main() {
double gpa;
int drl;
cin >> gpa >> drl;
bool hopLe = true; // co
if (gpa < 0 || gpa > 4) hopLe = false;
if (drl < 0 || drl > 100) hopLe = false;
if (hopLe)
cout << "Du lieu hop le" << endl;
else
cout << "Du lieu khong hop le" << endl;
return 0;
 }