#include <stdio.h>
int main()
{
    int a[3][3]={
        {1,2,3},
        {4,5,7},
        {8,9,10},
    };
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("a[%d][%d]: %d\t", i, j, a[i][j]);
        }
        printf("\n");
    }
    /*for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("Enter value for a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }*/
    return 0;
}