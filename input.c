#include <stdio.h>  // Header untuk fungsi input/output standar

void inputData() {
    char name[24];
    int age;

    printf("\nWhat is your name? ");
    scanf("%23s", name);  // Menggunakan scanf untuk input string tanpa spasi

    printf("How old are you? ");
    scanf("%d", &age);  // Mengambil input integer

    printf("\nYour name is %s, how are you?\nNow you are %d years old.\n", name, age);
}

int main() {  
    printf("Hello, World!\n"); 
    inputData(); 
    return 0;  
}
