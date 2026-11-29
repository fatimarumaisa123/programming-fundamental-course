/*
 * Programmer: Rumaisa fatima
 * Program: QUESTION 4 
 * Desc: PENTAGON PRINTING
 */
/* length of the pentagon is n, total number of rows are 2n-1 and columns are 4n-3
 top point r->0 and col->2n-2 it has 5 sides 
 cenetr column-> 2n-2 (where the top 1* is printed) every r has 2 stars except base and top
 (both the center+r and -r lies at the same spot as r=0)
*/
#include <stdio.h>
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n==1||n<3||n%2==0) {
        printf("invalid input");
       
    }
    else{
    int rows=2*n-1; //total rows
    int center =2*n-2; // total cols
    int ap = 0;             
    for (int row=0;row<rows-1;row++) { //printing every row except the base
        for (int col=0;col<=center+ap;col++) {
            if (col==center-ap||col==center+ap) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
        if (row<n-1) { //moving away from center by 2 if less than the widest row
            ap =ap+2;
        } else {
            ap =ap-1; //moving towards the center by 1 when greater than the widest row
        }
    }
    int f_col = center-(n-1); //where the left most star goes is first col
    for (int col=0;col<=center+(n-1);col++) {
        // on first col to every 2 col star will be printed
        if (col >= f_col && (col-f_col)%2 == 0) {
            printf("*");
        } else {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
}