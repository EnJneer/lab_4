#include <stdio.h>
#include <stdlib.h>


//declaration of array of summing
long int sum_array(int* array, int length);

//if less than 2 data point 1 is returned
int main(int argc, char *argv[]) {
    if (argc < 2) {
        return 1;
    }

    // *file is using fopen() to open text file
    FILE *file = fopen(argv[1], "r");
    if (!file) {return 1;}

    //fscanf() is reading text file 
    int num_elements;
    if (fscanf(file, "%d", &num_elements) != 1) {
        fclose(file);
    return 1;
    }

    int *array = malloc(num_elements * sizeof(int));
    for (int i = 0; i < num_elements; i++) {
     fscanf(file, "%d", &array[i]);
    }

    long total_sum = sum_array(array, num_elements);

    printf(" %ld\n ", total_sum);

    //free memory and close file
free(array);
    fclose(file);
    return 0;
}