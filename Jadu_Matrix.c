#include <stdio.h>
#include <stdbool.h>
int main() 
{
    int n,m;
    scanf("%d %d",&n,&m);
    int a[n][m];
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++) 
        {
           scanf("%d",&a[i][j]);
        }
    }
    if(n!=m)
    {
       printf("NO");  
       return 0;  
    }
    bool is_diagonal = true;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {  
            if(i==j || i+j == n-1) 
            {
                if(a[i][j] != 1) 
                {
                    is_diagonal = false;
                }
            } 
            else 
            {
                if(a[i][j] != 0)
                {
                    is_diagonal = false;
                }
            }
        }
    }
    if(is_diagonal)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO");
    }
    return 0;
}
