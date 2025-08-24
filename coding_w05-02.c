#include <stdio.h>

int main(){
    char name[30];                                                                                          //เก็บข้อมูลตัวอักษร(ชื่อ)
    int age;                                                                                                //เก็บข้อมูลจำนวนเต็ม(อายุ)
    float height;                                                                                           //เก็บข้อมูลจำนวนทศนิยม(ส่วนสูง)
    
    char subject;                                                                                           //เก็บข้อมูลตัวอักษร(วิชา)
    float grade;                                                                                            //เก็บข้อมูลจำนวนเต็มหรือทศนิยม(เกรด)
    char gradechar;                                                                                         //เก็บข้อมูลตัวอักษร(เกรดแบบไม่มีประจุ)

    printf("Enter your name,age,height, ");                                                                 //แสดงการขอรับข้อมูลชื่อ อายุ และส่วนสูง
    scanf("%s %d %f", &name,&age,&height);                                                                  //รับข้อมูลชื่อ อายุ และส่วนสูง

    printf("Enter subject,grade,gradechar: ");                                                              //แสดงการขอรับข้อมูล วิชา เกรด และเกรดตัวอักษร
    scanf(" %C %f %c", &subject,&grade,&gradechar);                                                         //รับข้อมูล วิชา เกรด และเกรดตัวอักษร

    printf("%s is %d years old and %.1f centimeters tall.\n" ,name,age,height);                             //แสดงผลข้อมูล ชื่อ อายุ และส่วนสูง
    printf("In subject %C, %s got %.2f which is symbolized as '%c'.\n",subject,name,grade,gradechar);       //แสดงผลข้อมูล วิชา เกรด และเกรดตัวอักษร
    return 0;
}