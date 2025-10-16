/********************************
 * Автор: Щербакова Кристина    *
 * Вариант: 14                  *
 ********************************/

#include <stdio.h>

int sumOfPositiveElements(const int* array, int length) {
    int arrayIndex, sum;
    sum = 0;

    for (arrayIndex = 0; arrayIndex < length; ++arrayIndex) {
        if (array[arrayIndex] > 0)
            sum += array[arrayIndex];
    }
    return sum;
}

int main() {
    int arraySize;
    int firstArray[100], secondArray[100], resultArray[100];
    int arrayIndex;

    printf("Enter the size of arrays: \n");
    scanf("%d", &arraySize);

    printf("Enter the elements of the first array: \n");
    for (arrayIndex = 0; arrayIndex < arraySize; ++arrayIndex) {
        scanf("%d", &firstArray[arrayIndex]);
    }

    printf("Enter the elements of the second array: \n");
    for (arrayIndex = 0; arrayIndex < arraySize; ++arrayIndex) {
        scanf("%d", &secondArray[arrayIndex]);
    }

    printf("Creating new array Z... \n");
    for (arrayIndex = 0; arrayIndex < arraySize; ++arrayIndex) {
        resultArray[arrayIndex] = firstArray[arrayIndex] * secondArray[arrayIndex];
    }

    int sumFirst = sumOfPositiveElements(firstArray, arraySize);
    int sumSecond = sumOfPositiveElements(secondArray, arraySize);
    int sumResult = sumOfPositiveElements(resultArray, arraySize);

    printf("Sum of positive elements in array X: %d \n", sumFirst);
    printf("Sum of positive elements in array Y: %d \n", sumSecond);
    printf("Sum of positive elements in array Z: %d \n", sumResult);

    return 0;
}
