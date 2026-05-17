#include <stdio.h>
/*
* Câu 2 (Mức độ Cơ bản - 3.0 điểm): Vòng lặp & Mảng 1 chiều
   Yêu cầu: Viết chương trình xử lý số liệu thống kê từ một mảng số nguyên.
   Chi tiết:
      o Khai báo một mảng số nguyên tối đa 100 phần tử. Nhập số lượng phần tử n (0 < n
        ≤ 100) và các giá trị của mảng từ bàn phím.
      o Thực hiện các công việc sau:
          1. In ra màn hình các số chẵn có trong mảng.
          2. Tính và in ra trung bình cộng của các số dương (số lớn hơn 0) trong mảng.
             Nếu không có số dương nào, in ra thông báo "Không có số dương trong
             mảng";.
 */
#define MAX_SIZE 100
int main(void) {

    int a[MAX_SIZE] , n;
    int positivecounting = 0;
    int positivenumbers = 0;
    int evennumbers = 0;
    float average;

    printf("nhap so luong phan tu muon them: ");
    scanf("%d", &n);

    if (n > MAX_SIZE) {
        printf("So luong phan tu khong hop le!!!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("nhap phan tu thu %d:", i + 1 );
        scanf("%d", &a[i]);
    }
        for (int i = 0; i < n; i++)
            if (a[i] % 2 == 0) {
                printf("so chan: %d\n", a[i]);
                evennumbers++;
            }
    {
        if (evennumbers == 0 ) {
            printf("Khong co so chan nao trong mang.\n");
        }
    }

    for (int i = 0; i < n; i++)
        if (a[i] > 0) {
            positivenumbers += a[i];
            positivecounting++;
        }

    if (positivecounting > 0) {
        average = (float)positivenumbers / positivecounting;
        printf("Trung binh cong cua cac so duong trong mang la: %.2f\n", average);
    } else {
        printf("Khong co so duong trong mang\n");
    }

        return 0;
    }