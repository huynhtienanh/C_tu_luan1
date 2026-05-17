#include <stdio.h>
#include <string.h>

/*
* Câu 3 (Mức độ Cơ bản - 2.0 điểm): Chuỗi ký tự & Vòng lặp
       Yêu cầu: Viết chương trình phân loại các ký tự trong một chuỗi.
       Chi tiết:
          o Yêu cầu người dùng nhập vào một chuỗi ký tự bất kỳ từ bàn phím (có thể chứa cả
             khoảng trắng, độ dài tối đa 255 ký tự).
          o Duyệt qua chuỗi và đếm các thông tin sau:
              1. Số lượng chữ cái (bao gồm cả in hoa và in thường: 'A'-'a' , 'a'-'z'
              2. Số lượng chữ số ('0'-'9')
          o Đầu ra: In ra số lượng chữ cái và số lượng chữ số đã đếm được.
 */

int main(void) {
    char str[256];
    int  hoa = 0 , thuong = 0 , so = 0;

    printf("xin moi nhap vao: ");


    fgets(str, sizeof(str), stdin);


    //vòng lặp đọc từng ký tự cho đến khi gặp '\n'
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            {
             hoa++;
            }
        else if (str[i] >= 'a' && str[i] <= 'z')
            {
             thuong++;
            }
        else if (str[i] >= '0' && str[i] <= '9')
            {
            so++;
            }
    }




    //in kết quải thống kê
    printf("\n---thong ke---\n");
    printf("so chu cai in hoa: %d\n", hoa);
    printf("so chu cai in thuong: %d\n", thuong);
    printf("in chu cai so: %d", so);



    return 0;
}
