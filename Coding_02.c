#include <stdio.h>

// TODO: เขียนฟังก์ชัน swap ที่รับ int *a, int *b แล้วสลับค่า
void swap(int *a, int *b) {
    int temp = *a;  // เก็บค่าของตัวแปรที่ a ชี้อยู่ไว้ใน temp
    *a = *b;        // กำหนดค่าของตัวแปรที่ a ชี้อยู่ให้เท่ากับค่าของตัวแปรที่ b ชี้อยู่
    *b = temp;      // กำหนดค่าของตัวแปรที่ b ชี้อยู่ให้เท่ากับค่าที่เก็บไว้ใน temp
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);
    
    // เรียกใช้ swap
    swap(&a, &b);
    
    // แสดงค่าหลังสลับ
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}