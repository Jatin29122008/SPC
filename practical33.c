// Print the pattern - Box
// Given the value n print the X pattern in a box using # and ” ”

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1 || i==n || j==1 || j==n ||i==j ||i+j==n+1){
                printf("#");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
