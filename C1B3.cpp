#include <iostream>
using namespace std;
int main(){
    //Input: 95; 0.04; 0.02;
    //Ouput: Tổng thuế - totalTax
    //Process: 
    //B1: Khai báo 4 biến
    double cash, percentStateTax, percentCountryTax, stateTax, countryTax, totalTax;
    //B2: Gán Giá Trị
    cash = 95;
    percentStateTax = 0.04;
    percentCountryTax = 0.02;
    //B3: Tính thuế tiểu bang
    stateTax = cash * percentStateTax;
    //B4: Tính thuế quận
    countryTax = cash * percentCountryTax;
    //B5: Tính tổng thuế
     totalTax = stateTax + countryTax;
    //B6: In ra kết quả
    cout<<"Total Tax: "<< totalTax;
    return 0;
}