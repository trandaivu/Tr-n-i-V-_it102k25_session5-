#include <stdio.h>

int main() {
    char kitu;
    printf("Nhap mot ky tu: ");
    scanf("%c", &kitu);
    if (kitu >= 'a' && kitu <= 'z') {    
        printf("ki tu hoa tuong ung: %c\n", kitu - 32); 
    } 
    else if (kitu >= 'A' && kitu <= 'Z') {
        printf("ki tu thuong tuong ung: %c\n", kitu + 32);  
    } 
    else {
        printf("Khong phai chu cai.\n");
    }
    return 0;
}

