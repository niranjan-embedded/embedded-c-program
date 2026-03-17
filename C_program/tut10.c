#include <stdio.h>
int main()
{
        int i,j,row,col;
        //int arr[row][col];

        printf("enter the size of rows and columns : ");
        scanf("%d %d",&row,&col);

        int arr[row][col];
        printf("enter the %d*%d elements : ",row,col);
        for(i=0; i<row; i++)
        {
                for(j=0; j<col; j++)
                {
                        scanf("%d",&arr[i][j]);
                }
        }


        printf("the array elements : ");
        for(i=0; i<row; i++)
          {
                for(j=0; j<col; j++)
                {
                        printf("%d ",arr[i][j]);
                }
                printf("\n");

        }


        printf("the array elements : \n");
        for(i=0; i<row; i++)
          {
                for(j=0; j<col; j++)
                {
                        {
                                if(i == j || i+j == row-1)
                                {
                                       // arr[i][j] = 0;
                                        printf("%d ",arr[i][j]);
                                }
                                else
                                {
					arr[i][j] = 0;
                                        printf("%d ", arr[i][j]);
                                }
                        }
                }
                printf("\n");
          }
        return 0;
}
