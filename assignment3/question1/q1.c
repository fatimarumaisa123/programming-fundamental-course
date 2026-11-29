/**
 * Programmer: Rumaisa fatima
 * Program: QUESTION 1 (CONWAYS GAME OF LIFE)
 * Desc: FINDING OUT THE NEXT GENERATIONS
 */
#include<stdio.h>
#include<stdlib.h>
int main( int argc, char *argv[]) //argc=nmber of words , argv=storing those words
{
    if(argc!=2){//it is checking whther we have input two files names on cmd or not
        printf("incomplete number of files"); 
        return 1;
    }
    FILE *fp = fopen(argv[1], "r"); //opening in read mode
    if (fp == NULL) {
        printf("file is not able to open");
        return 1;
    }
      
    int n, g;//n is 2*2 matrix while g is number of generations
    if (fscanf(fp, "%d %d", &n, &g) != 2 || n <= 0 || g < 0)//doing error 
    //handling iver here !=2 as we are reading 2 values from the file
    //and n should be greater than 0 and g should be greater than 0
     {
        printf("invalid info in the inout file");
        fclose(fp);  
        return 1;
    }
     int **curr_grid = malloc(n*sizeof(int *));   
    int **next_grid = malloc(n*sizeof(int *));
    if (curr_grid == NULL || next_grid == NULL) {
        printf("no memory\n");
        fclose(fp);
        return 1;
    }

    for (int i=0;i<n;i++) {
        curr_grid[i] = calloc(n,sizeof(int)); //calloc sets all cells to dead
        next_grid[i] = calloc(n,sizeof(int));
        if (curr_grid[i] == NULL||next_grid[i] == NULL) {
            printf("no memory\n");
            fclose(fp);
            return 1;
        }
    }
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            if (fscanf(fp, "%d", &curr_grid[i][j]) != 1 || //the cell can be ony dead oralive
                (curr_grid[i][j] != 0 && curr_grid[i][j] != 1)) {
                printf("invalid data\n");
                fclose(fp);
                return 1;
            }
        }
    }
    fclose(fp); // as the entire file is read so we are closing it
    
    for (int gen = 0; gen <= g; gen++) {//prnting current generation
      printf("Generation %d:\n", gen);
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
        printf("%d ", curr_grid[i][j]);
    }
    printf("\n");       
    }
    printf("\n");            
        if (gen == g) { // if all generations comleted
            break;          
        }
        for (int i = 0; i < n; i++) { //checking next gen
            for (int j = 0; j < n; j++) {
                /*dr and dc are the row and column , each going
                  -1, 0, +1 visiting allthe neighbours*/
                int neighbors = 0;
                for (int dr = -1; dr <= 1; dr++) {
                    for (int dc = -1; dc <= 1; dc++) {
                        if (dr == 0 && dc == 0) { // this is the cell khud              
                            continue; 
                        }
                        int r = i+dr;// neighbour row
                        int c = j+dc;// neighbour col

                        if (r >= 0 && r < n && c >= 0 && c < n) { //yahan se ham ignore corner walay
                            //matrix matkab border walay
                            neighbors += curr_grid[r][c]; //counting number of alive neighbours
                        }
                    }
                }
                if (curr_grid[i][j] == 1) {
                    if (neighbors == 2 || neighbors == 3) { //2 or 3 neighbours survive
                        next_grid[i][j] = 1;
                        } else {
                            next_grid[i][j] = 0; 
                            }
                        } else {
                            if (neighbors == 3) { // exact 3 neighbours dead becomes alive
                                next_grid[i][j] = 1; 
                                } else {
                                    next_grid[i][j] = 0;
                                }
                            }
            }
        }
        int **temp = curr_grid; // swapping the new generation to the old one
        curr_grid = next_grid;
        next_grid = temp; //now this is free
    }
    for (int i = 0; i < n; i++) { //freeing
        free(curr_grid[i]);
        free(next_grid[i]);
    } 
    free(curr_grid); //free
    free(next_grid);//free

    return 0;                    
}



