#include <stdio.h>

int main(){
    char name = 'A'; //เก็บข้อมูลตัวอักษร
    int age = 20; //เก็บข้อมูลจำนวนเต็ม
    float weight = 105.5; //เก็บข้อมูลจำนวนทศนิยม

    printf("Student %c is %d years old.\n", name,age); //แสดงผลข้อมูลตัวอักษรและจำนวนเต็ม
    printf("His weigehs is %.1f kg.\n",weight);        //แสดงผลข้อมูลจำนวนทศนิยม
    return 0;
}