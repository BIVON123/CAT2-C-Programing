/*
Name:Bivon nyandiko
Reg no:PA106/G/28825/25
description:c programme using loop to outline variuos scores
*/


#include <stdio.h>

int main() {
    int scores[4][2] = {
        {65, 92},
        {35, 70},
        {72, 59},
        {67, 0}
    };

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 2; j++) {
            printf("scores[%d][%d] = %d\n", i, j, scores[i][j]);
        }
    }

    return 0;
}