#include <stdio.h>

// Fungsi untuk menguji operasi aritmatika dasar
void testArithmeticOperations() {
    int a = 10, b = 5;
    
    printf("Test Aritmatika:\n");
    printf("Penjumlahan: %d + %d = %d\n", a, b, a + b);
    printf("Pengurangan: %d - %d = %d\n", a, b, a - b);
    printf("Perkalian: %d * %d = %d\n", a, b, a * b);
    printf("Pembagian: %d / %d = %d\n", a, b, a / b);
    printf("Modulus: %d %% %d = %d\n", a, b, a % b);
}

// Fungsi untuk menguji kondisi if-else
void testIfElse() {
    int number = 7;

    printf("\nTest Kondisi If-Else:\n");
    if (number % 2 == 0) {
        printf("%d adalah bilangan genap.\n", number);
    } else {
        printf("%d adalah bilangan ganjil.\n", number);
    }
}

// Fungsi untuk menguji penggunaan array
void testArray() {
    int arr[5] = {1, 2, 3, 4, 5};
    
    printf("\nTest Array:\n");
    printf("Elemen pertama: %d\n", arr[0]);
    printf("Elemen kedua: %d\n", arr[1]);
    printf("Elemen ketiga: %d\n", arr[2]);
    printf("Elemen keempat: %d\n", arr[3]);
    printf("Elemen kelima: %d\n", arr[4]);
}

// Fungsi untuk menguji penggunaan loop
void testLoop() {
    printf("\nTest Loop (Perulangan):\n");
    for (int i = 1; i <= 5; i++) {
        printf("Iterasi ke-%d\n", i);
    }
}

int main() {
    printf("Program Test C\n");
    
    // Menguji operasi aritmatika
    testArithmeticOperations();
    
    // Menguji kondisi if-else
    testIfElse();
    
    // Menguji array
    testArray();
    
    // Menguji loop
    testLoop();

    // day one 
    printf("Day One Type");
    printf("n for crate new line \n 1 \n 2 \n 3 \n 4 \n 5 \n");
    printf("t for tab \n1 \t2 \t3 \n4 \t5 \t6 ");  
    printf("\"for quote\" this for quote \n\"RIZKI ADI\"\tKeep moving dont give up \n 02 August 2025\n");
    
    // variable 
    int age = 20;
    float gpa= 3.90;
    char grade = 'C';
    char name[] = "rizki";

    printf ("My name is %s and I %d years old\n", name, age);
    printf ("Your average grade is %c \nand your GPA is %f\n", grade, gpa);

    float item1 = 4.70;
    float item2 = 12.30;
    float item3 = 190.30;
    
    printf ("The price of item1 is %.2f\n", item1); //.2 mengartikan menampilkan 2 angka dibelakang koma 
    printf ("The price of item2 is %.2f\n", item2); //.2 mengartikan menampilkan 2 angka dibelakang koma 
    printf ("The price of item3 is %.2f\n", item3); //.2 mengartikan menampilkan 2 angka dibelakang koma 

    // constant : variable yang tidak bisa diubah 
    const float pi = 3.14; //pi tidak bisa diubah 

    // arithmetic operations 
    //  % modulus 

    float totPrice = item1 + item2 + item3;
    printf ("Total price is %.2f\n", totPrice);

    // input 
    char iname[30]; //30 adalah limit character
    int iage;

    printf ("\nWhat is your name?");
    // scanf ("%s", &iname); sacnf tidak membaca white space 
    fgets(iname, 30, stdin); //stidn is a standar input. fgets bisa membaca white space
    printf ("\nHow old are you?");
    scanf("%d", &iage);
    printf ("\nYour name is %s and you are %d years old", iname, iage);
    return 0;
}
