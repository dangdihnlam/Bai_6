# Bai_6
bài tập lập trình cơ bản

- Sinh viên: Đặng Đình Lâm
- MSSV: 2071020114
- Lớp: 20-04

## Tuần 1 - Thanh toán hàng năm

### Đề bài

Giả sử một nhân viên được trả lương hai tuần một lần và kiếm được 2.200 đô la mỗi kỳ lương. Trong một năm, nhân viên được trả 26 lần.

Viết chương trình định nghĩa các biến cho số tiền mỗi lần thanh toán và số kỳ lương trong một năm. Chương trình tính tổng thanh toán hàng năm bằng cách nhân số tiền thanh toán mỗi lần với số kỳ lương nhận được trong một năm, lưu kết quả vào biến `annualPay` và hiển thị `annualPay` ra màn hình.

### Phân tích (Input - Process - Output)

 Nội dung/  Biến trong code 

 Input : Số tiền mỗi kỳ lương: 2200 đô la (payAmount) 
 Input: Số kỳ lương trong năm: 26 (payPeriods) 
 Process : Nhân số tiền mỗi kỳ với số kỳ lương (payAmount x payPeriods)
 Output : Tổng thanh toán hàng năm, hiển thị ra màn hình (annualPay)

### Các bước thực hiện (khớp với chú thích B1 - B4 trong code)

 Bước / Công việc / Dòng code / Lệnh 

  B1 : Khai báo biến payAmount, payPeriods,annualPay  20 - 22  int payAmount = 2200, payPeriods = 26, annualPay;
  
  B2 : Gán giá trị cho payAmount, payPeriods ( 20 - 21)  payAmount = 2200, payPeriods = 26 (gán ngay khi khai báo) 
  
  B3:  Tính tổng thanh toán hàng năm, lưu vào annualPay  24  annualPay = payAmount * payPeriods;
  
  B4:  Hiển thị annualPay ra màn hình  26  cout << ... << annualPay << ...; 

Biến annualPay chỉ khai báo ở B1 và được gán giá trị ở B3, đúng theo yêu cầu "lưu kết quả vào trong biến annualPay".

### Mã nguồn (tuan01/annualPay.cpp)


#include <iostream>
using namespace std;
int main()
{
    /*
    Phân tích bài toán cần làm rõ:
    -Input là gì?
    -Output là gì?
    -Process các bước thực hiện?

     Input: 2200 (tiền mỗi kỳ lương), 26 (số kỳ lương trong năm)
     Output: tính tổng thanh toán hàng năm và gán cho biến annualPay
     Process:
      B1: Khai báo biến payAmount, payPeriods, annualPay
      B2: Gán giá trị cho payAmount, payPeriods
      B3: Tính annualPay = payAmount * payPeriods
      B4: In kết quả ra màn hình
    */
    // B1 + B2: Khai báo biến và gán giá trị cho payAmount, payPeriods
    int payAmount = 2200,
        payPeriods = 26,
        annualPay;
    // B3: Tính tổng thanh toán hàng năm gán cho annualPay
    annualPay = payAmount * payPeriods;
    // B4: In kết quả ra màn hình
    cout << "Tổng thanh toán hàng năm là: " << annualPay << " USD" << endl;
    return 0;
}


### Kết quả

Tính tay: 2.200 × 26 = 57.200 đô la.

Biên dịch và chạy:


g++ tuan1/annualPay.cpp -o annualPay
./annualPay


Màn hình hiển thị:


Tổng thanh toán hàng năm là: 57200 USD


