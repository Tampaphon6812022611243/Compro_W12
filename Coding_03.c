#include <stdio.h>

// ฟังก์ชันสำหรับเพิ่มค่าใน array เป็นสองเท่า
// รับพอยน์เตอร์ไปยัง array และขนาดของ array
void doubleArray(int *arr, int size) {
    // ใช้ลูปเพื่อเข้าถึงทุก element ใน array ผ่านพอยน์เตอร์
    for(int i = 0; i < size; i++) {
        // เข้าถึงค่าแต่ละตัวผ่านพอยน์เตอร์และคูณด้วย 2
        // *(arr + i) คือการเข้าถึงค่าในตำแหน่งที่ i ของ array
        *(arr + i) = *(arr + i) * 2;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};  // ประกาศและกำหนดค่าเริ่มต้นให้ array
    int size = 5;

    // แสดงค่าก่อนแก้ไข
    printf("Before: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // เรียกใช้ฟังก์ชัน doubleArray โดยส่ง address ของ array ไป
    doubleArray(arr, size);

    // แสดงค่าหลังแก้ไข
    printf("After : ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}