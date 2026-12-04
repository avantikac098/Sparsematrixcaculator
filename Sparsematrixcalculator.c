#include <stdio.h>

#define MAX 100

// Function to display a sparse matrix
void display(int a[MAX][3], int n)
{
    int i;

    printf("\nRow\tColumn\tValue\n");

    for (i = 0; i <= n; i++)
    {
        printf("%d\t%d\t%d\n", a[i][0], a[i][1], a[i][2]);
    }
}

// Function to find transpose of a sparse matrix
void transpose(int a[MAX][3], int t[MAX][3])
{
    int i, j, k = 1;

    t[0][0] = a[0][1];
    t[0][1] = a[0][0];
    t[0][2] = a[0][2];

    for (i = 0; i < a[0][1]; i++)
    {
        for (j = 1; j <= a[0][2]; j++)
        {
            if (a[j][1] == i)
            {
                t[k][0] = a[j][1];
                t[k][1] = a[j][0];
                t[k][2] = a[j][2];
                k++;
            }
        }
    }
}

// Function to add two sparse matrices
void addition(int a[MAX][3], int b[MAX][3], int sum[MAX][3])
{
    int i = 1, j = 1, k = 1;

    if (a[0][0] != b[0][0] || a[0][1] != b[0][1])
    {
        printf("\nAddition is not possible!\n");
        sum[0][2] = -1;
        return;
    }

    sum[0][0] = a[0][0];
    sum[0][1] = a[0][1];

    while (i <= a[0][2] && j <= b[0][2])
    {
        if (a[i][0] < b[j][0] ||
           (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
        {
            sum[k][0] = a[i][0];
            sum[k][1] = a[i][1];
            sum[k][2] = a[i][2];
            i++;
            k++;
        }
        else if (b[j][0] < a[i][0] ||
                (b[j][0] == a[i][0] && b[j][1] < a[i][1]))
        {
            sum[k][0] = b[j][0];
            sum[k][1] = b[j][1];
            sum[k][2] = b[j][2];
            j++;
            k++;
        }
        else
        {
            int value = a[i][2] + b[j][2];

            if (value != 0)
            {
                sum[k][0] = a[i][0];
                sum[k][1] = a[i][1];
                sum[k][2] = value;
                k++;
            }

            i++;
            j++;
        }
    }

    while (i <= a[0][2])
    {
        sum[k][0] = a[i][0];
        sum[k][1] = a[i][1];
        sum[k][2] = a[i][2];
        i++;
        k++;
    }

    while (j <= b[0][2])
    {
        sum[k][0] = b[j][0];
        sum[k][1] = b[j][1];
        sum[k][2] = b[j][2];
        j++;
        k++;
    }

    sum[0][2] = k - 1;
}

int main()
{
    int a[MAX][3], b[MAX][3];
    int t[MAX][3], sum[MAX][3];

    int i, j, rows, cols;

    // Input first matrix
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    a[0][0] = rows;
    a[0][1] = cols;

    printf("\nEnter first matrix:\n");

    int count = 0;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            int value;
            scanf("%d", &value);

            if (value != 0)
            {
                count++;
                a[count][0] = i;
                a[count][1] = j;
                a[count][2] = value;
            }
        }
    }

    a[0][2] = count;

    // Input second matrix
    b[0][0] = rows;
    b[0][1] = cols;

    printf("\nEnter second matrix:\n");

    count = 0;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            int value;
            scanf("%d", &value);

            if (value != 0)
            {
                count++;
                b[count][0] = i;
                b[count][1] = j;
                b[count][2] = value;
            }
        }
    }

    b[0][2] = count;

    // Display first sparse matrix
    printf("\nFirst Sparse Matrix:");
    display(a, a[0][2]);

    // Display second sparse matrix
    printf("\nSecond Sparse Matrix:");
    display(b, b[0][2]);

    // Addition
    addition(a, b, sum);

    if (sum[0][2] != -1)
    {
        printf("\nAddition of Sparse Matrices:");
        display(sum, sum[0][2]);
    }

    // Transpose of first matrix
    transpose(a, t);

    printf("\nTranspose of First Sparse Matrix:");
    display(t, t[0][2]);

    return 0;
}
