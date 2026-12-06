//Comment trên 1 dòng 
/*
  Comment trên nhiều dòng
*/
//Sử dụng thư viện: #include<tên>
#include <iostream>
using namespace std;
int main()
{
    //1.Nhập /Xuất dữ liệu
    //Cú pháp nhập :cin>>biến;
    //Cú pháp xuất :cout<<"chuỗi"<<biến;
    //2.Biến (Variable): Sử dụng để lưu trữ các giá trị
    //hỗ trợ tính toán trong chương trình
    //Cú pháp khai báo biến :kiểu_dữ_liệu tên_biến;
    //      +Không sử dụng ký tự đặc biệt 
    //      +Số không được đặt ở đầu 
    //      +Phân biệt chữ hoa và chữ thường
    //      +Tên biến là UNIQUE (không trùng nhau)
    int number = 10;//Interger - Số nguyên 
    float PI = 3.14;//Float - Số thực
    bool isStudent = true;//Boolean - Luận lý
    char bloodType = 'A';//Character - Ký tự
    cout<<"Nhóm máu: "<<bloodType;
    //3. Toán tử số học (Math Operators)
    int a = 5 , b = 3;
    cout<<"a + b = "<<a+b<<endl;
    cout<<"\na - b = "<<a-b;
    cout<<"\na * b = "<<a*b;
    cout<<"\na / b = "<<a/b;
    cout<<"\na \% b = "<<a%b;//Chia lấy phần dư

}