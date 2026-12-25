#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    cout<<"abs(-3) = "<<abs(-3)<<endl;
    cout<<"fabs(-3.0) = "<<fabs(-3.0)<<endl;
    cout<<"ceil(2.1) = "<<ceil(2.1)<<endl;
    cout<<"ceil(2.8) = "<<ceil(2.8)<<endl;
    cout<<"floor(2.2) = "<<floor(2.2)<<endl;
    cout<<"floor(2.8) = "<<floor(2.8)<<endl;
    cout<<"round(2.1) = "<<round(2.1)<<endl;
    cout<<"round(2.8) = "<<round(2.8)<<endl; // nếu < 5 thì làm tròn xuống , nếu > 5 thì làm tròn lên.
    cout<<"pow(2,3) = "<<pow(2,3)<<endl;// pow là mũ nó lên
    cout<<"pow(3,3) = "<<pow(3,3)<<endl;
    cout<<"sqrt(1000) = "<<sqrt(1000)<<endl;//sqrt là căng bậc 2
    cout<<"cbrt(1000) = "<<cbrt(1000)<<endl;//cbrt là căn bậc 3
    cout<<"min(3.5, 5.3) = "<<min(3.5, 5.3)<<endl;
    cout<<"max(3.5, 5.3) = "<<max(3.5, 5.3)<<endl;
    return 0;
}