/*
* Câu 4 (Mức độ Khá - 2.0 điểm): Hàm, Con trỏ & Mảng
      Yêu cầu: Vận dụng kỹ thuật truyền tham chiếu bằng con trỏ để tìm hai giá trị cùng lúc
        trong một mảng.
      Chi tiết:
            o Viết một hàm có nguyên mẫu (prototype) như sau:
              void findExtremes(int arr[], int n, int *max, int *min);
            o Nhiệm vụ của hàm: Tìm giá trị lớn nhất và giá trị nhỏ nhất trong mảng arr có n
              phần tử, sau đó lưu kết quả vào hai biến con trỏ max và min.
            o Trong hàm main(): * Khai báo mảng số nguyên và khởi tạo sẵn một số giá trị (ví
               dụ: int data[] = {4, -2, 8, 1, 9, 5};).
             Gọi hàm findExtremes để lấy giá trị lớn nhất, nhỏ nhất và in kết quả ra màn
               hình.

o Ràng buộc: Bắt buộc phải sử dụng hàm theo đúng cấu trúc đã cho và dùng con
trỏ để lấy dữ liệu đầu ra, không sử dụng biến toàn cục.
 */
#include <stdio.h>

// Định nghĩa nguyên mẫu hàm (Prototype) theo đúng yêu cầu
void findExtremes(int arr[], int n, int *max, int *min);

int main(void) {
    // 1. Khai báo mảng số nguyên và khởi tạo sẵn giá trị
    int data[] = {4, -9, 8, 2, 1, 0};
    int n = sizeof(data) / sizeof(data[0]); // Tự động tính số lượng phần tử của mảng data

    // Khai báo 2 biến để hứng kết quả đầu ra
    int maxValue, minValue;

    // 2. Gọi hàm findExtremes
    findExtremes(data, n, &maxValue, &minValue);

    // 3. In kết quả ra màn hình
    printf("Gia tri lon nhat trong mang la: %d\n", maxValue);
    printf("Gia tri nho nhat trong mang la: %d\n", minValue);

    return 0;
}


void findExtremes(int arr[], int n, int *max, int *min) {

    *max = arr[0];
    *min = arr[0];

    // Duyệt qua các phần tử còn lại của mảng để so sánh
    for (int i = 1; i < n; i++) {
        if (arr[i] > *max) {
            *max = arr[i];
        }
        if (arr[i] < *min) {
            *min = arr[i];
        }
    }
}