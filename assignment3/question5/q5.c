/*
 * Programmer: Rumaisa fatima
 * Program: QUESTION 5
 * Desc: STAR PRINTING
 */
/*
 total rows- 3n-2 and total columns 4n-3
 half half symmetricl (left =right)
 center col (also can be called col of symmetry) 2n-2 (this is like this as we are counting from 0)
 0to n-2 (top 1* nd moving 1 col away from cen)
 rown n-1 (staright stars to the far righ and far left)
 nto 2n-2 (slanted lines moves 1 col inward)
 2n-1 to 3n-3 
 */

#include <stdio.h>
int main() {
    int n;
    printf("Enter a value: ");
    scanf("%d", &n);
    if (n<3||n % 2 == 0) { //should be an odd number three or greater
        printf("Invalid input");
      
    }
    else{
    int center = 2 * n - 2; //center col
    int i; 
    for (int row = 0;row<=n-2; row++) { //part 1 printing from r0 to n-2
        for (i = 0;i<center-row; i++) {
            printf(" ");
        }
        printf("*"); //printing left of the first downward slant

        if (row>0) {             //row 0 prints one * only         
            for (i =0;i<2*row-1;i++) {  // gaps between the top two slanted
                printf(" ");
            }
            printf("*");//printing right side of the first slanted 
        }
        printf("\n");
    }
    for (i=0;i<n;i++) { // printing the striaght part left
        printf("*");
    }
    for (i=0;i<2*n-3;i++) { //printing the gap btw the straight part
        printf(" ");
    }
    for (i = 0;i<n;i++) { //printing the right straight part
        printf("*");
    }
    printf("\n");
    for (int k=1;k<=n-1;k++) { //slanted sides printing 

        for (i=0;i<k;i++) { //spaces for printing each star in each row in inward slant left
            printf(" "); 
        }
        printf("*");

        for (i=0;i<4*n-5-2*k;i++) {//spaces for printing each star in each row inward slant right
            printf(" ");
        }
        printf("*\n");
    }
    for (int j=1;j<=n-1;j++) { //printing the feets
        int outer = (n-1)-j;
        if (j == n - 1) {
            printf("*");
            for (i=0;i<4*n-5;i++) {
                printf(" ");//s
            }
            printf("*\n");

        } else {
            int inner = 2 * j - 1;
            for (i = 0; i < outer; i++) {
                printf(" ");//spaces before the outer left star
            }
            printf("*");//outer left star

            for (i=0;i<center-inner-outer-1;i++) {
                printf(" ");//spces uptto the inner left star
            }
            printf("*");// inner left star
            for (i=0;i<2*inner-1;i++) {
                printf(" "); //space between two inner stsr
            }
            printf("*");// inner right star
            for (i = 0; i<center-inner-outer-1; i++) {
                printf(" "); //spces till the outer right star
            }
            printf("*\n");//outer right star
        }
    }

    return 0;
}}
