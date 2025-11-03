/*
name:bivon nyandiko
reg no:PA106/G/28825/25
*/



#include <stdio.h>


#define INPUT_FILE "input.txt"
#define OUTPUT_FILE "output.txt"
#define SIZE 10

// Task 1: Write 10 integers to input.txt
void writeInputFile() {
    FILE *fp = fopen("C:\\Users\\User\\OneDrive\\Documents\\Projects.txt", "w");
    if (fp == NULL) {
        perror("Error opening input file");
        return;
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
}

// Task 2: Read integers, calculate sum and average, write to output.txt
void processInputFile() {
    FILE *fp_in = fopen("C:\\UsersUser\\OneDrive\\Documents\\Projects.txt", "r");
    if (fp_in == NULL) {
        perror("Error opening input file");
        return;
    }

    FILE *fp_out = fopen("C:\\Users\\User\\OneDrive\\Documents\\Projects.txt", "w");
    if (fp_out == NULL) {
        perror("Error opening output file");
        fclose(fp_in);
        return;
    }

    int num, sum = 0, count = 0;
    while (fscanf(fp_in, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        fprintf(fp_out, "No data to process.\n");
    } else {
        float average = (float)sum / count;
        fprintf(fp_out, "Sum: %d\nAverage: %.2f\n", sum, average);
    }

    fclose(fp_in);
    fclose(fp_out);
}

// Task 3: Display contents of both files
void displayFiles() {
    FILE *fp_in = fopen("C:\\Users\\User\\OneDrive\\Documents\\Projects.txt", "r");
    FILE *fp_out = fopen("C:\\Users\\User\\OneDrive\\Documents\\Projects.txt", "r");

    if (fp_in == NULL || fp_out == NULL) {
        perror("Error opening files for display");
        if (fp_in) fclose(fp_in);
        if (fp_out) fclose(fp_out);
        return;
    }

    printf("\n--- Contents of input.txt ---\n");
    int num;
    int i = 1;
    while (fscanf(fp_in, "%d", &num) == 1) {
        printf("Integer %d: %d\n", i++, num);
    }

    printf("\n--- Contents of output.txt ---\n");
    char line[100];
    while (fgets(line, sizeof(line), fp_out)) {
        printf("%s", line);
    }

    fclose(fp_in);
    fclose(fp_out);
}

// Main function to run all tasks
int main() {
    writeInputFile();
    processInputFile();
    displayFiles();
    return 0;
}