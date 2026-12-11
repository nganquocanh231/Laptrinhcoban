<<<<<<< HEAD
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    //Input: 340; 6; 100; 2;
    //Output: Số gallon sơn cần thiết - gallons
    //Process:
    //B1: Khai báo các biến
    double coverage, height, length, coats, fenceArea, totalArea, gallons;
    int gallonsToBuy;
    //B2: Gán giá trị
    coverage = 340;
    height = 6;
    length = 100;
    coats = 2;
    //B3: Tính diện tích hàng rào
    fenceArea = height * length;
    //B4: Tính tổng diện tích cần sơn (2 lớp)
    totalArea = fenceArea * coats;
    //B5: Tính số gallon sơn cần thiết
    gallons = totalArea / coverage;
    //B6: Làm tròn lên số gallon cần mua
    gallonsToBuy = ceil(gallons);
    //B7: In ra kết quả
    cout << fixed << setprecision(2);
    cout << "Dien tich hang rao: " << fenceArea << " feet vuong" << endl;
    cout << "Tong dien tich can son: " << totalArea << " feet vuong" << endl;
    cout << "So gallon son can thiet: " << gallons << " gallon" << endl;
    cout << "So gallon can mua: " << gallonsToBuy << " gallon" << endl;
    return 0;
=======
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    //Input: 340; 6; 100; 2;
    //Output: Số gallon sơn cần thiết - gallons
    //Process:
    //B1: Khai báo các biến
    double coverage, height, length, coats, fenceArea, totalArea, gallons;
    int gallonsToBuy;
    //B2: Gán giá trị
    coverage = 340;
    height = 6;
    length = 100;
    coats = 2;
    //B3: Tính diện tích hàng rào
    fenceArea = height * length;
    //B4: Tính tổng diện tích cần sơn (2 lớp)
    totalArea = fenceArea * coats;
    //B5: Tính số gallon sơn cần thiết
    gallons = totalArea / coverage;
    //B6: Làm tròn lên số gallon cần mua
    gallonsToBuy = ceil(gallons);
    //B7: In ra kết quả
    cout << fixed << setprecision(2);
    cout << "Dien tich hang rao: " << fenceArea << " feet vuong" << endl;
    cout << "Tong dien tich can son: " << totalArea << " feet vuong" << endl;
    cout << "So gallon son can thiet: " << gallons << " gallon" << endl;
    cout << "So gallon can mua: " << gallonsToBuy << " gallon" << endl;
    return 0;
>>>>>>> fadcc7d2a0c3153b9b5475c170393825c6d3d5c8
}