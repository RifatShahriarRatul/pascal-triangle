#include<stdio.h>
int main()
{
    int i, j, k, m, n;
    printf("Rows?\n");
    scanf("%d", &n);
    int a[n][n];
    a[0][0]=1;
    for(m=0; m<=n; m++)
        {
            printf(" ");
        }
    printf("%d\n", a[0][0]);
    for(i=1; i<n; i++)
    {
        for(j=0; j<=i; j++)
        {
            if(j==0)
            {
                a[i][j]=1;
            }else if(i==j)
            {
                a[i][j]=1;
            }else{
                a[i][j]=a[i-1][j-1]+a[i-1][j];
            }
        }
        for(m=i-1; m<n; m++)
        {
            printf(" ");
        }
        for(k=0; k<=i; k++)
        {
            printf("%d  ", a[i][k]);
        }
        printf("\n");
    }
}
