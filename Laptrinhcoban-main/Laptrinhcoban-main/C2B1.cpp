#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    //B1.khai báo biến 
    double xang, dam, mpg ;
    //B2. Nhập dữ liệu
    cout<<"Nhan so xang co the chua: ";
    cin>>xang;
    cout<<"Nhap so dam co the di duoc: ";
    cin>>dam;
    //B3. tính toán 
    mpg = dam / xang;
    //B4. in ra kết quả ra màn hình
    cout<<fixed<<setprecision(1)<<mpg;
    return 0;

}