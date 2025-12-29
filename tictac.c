
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
 int i,j;
    
void disp(char [3][3]);
void checkwin(char [3][3], int);
int main() {
    srand(time(NULL)); 
    int r,c,cr,cc;
    char a[3][3];
    printf("\t\tTIC TAC TOE GAME\n \n \n \n");//how do you centre the heading on the output display
    printf("X displays the user's choice\n");
    printf("O displays the computer's choice\n");
    for(i=0;i<3;i++)
    {   
        for(j=0;j<3;j++)
        {
            a[i][j]=' ';
        }
    }
    
    while(1)
    {
        printf("Enter the row and column you want\n");
        scanf("%d %d",&r,&c);
        if(r < 1 || r > 3 || c < 1 || c > 3)
{
    printf("Invalid input. Row and column must be between 1 and 3.\n");
    continue;
}
        if(a[r-1][c-1]!=' ')
        {
            printf("That input has already been taken\n");
            continue;
        }
        a[r-1][c-1]='X';//can improvise to parse user's input
        disp(a);
        checkwin(a,0);//0 for user
        do {
    cr = rand() % (2 - 0 + 1)
                    + 0;
        cc=  rand() % (2-0 + 1)
                    + 0;
} while (a[cr][cc] != ' '); 
        a[cr][cc]='O';
        disp(a);
        checkwin(a,1);//1 for computer
        int flag=0;
       for(i=0;i<3;i++)
    {   
        for(j=0;j<3;j++)
        {
            if(a[i][j]==' ')
            flag=1;
        }
    }
        if(flag==0)
        {
            printf("DRAW");
            exit(0);
        }
    }
    return 0;
}
//display the matrix
    void disp(char a[3][3])
    {
    for(i=0;i<3;i++)
    {   
        for(j=0;j<3;j++)
        {
            
            if(j!=2)
            printf("%c |",a[i][j]);
            else
            printf("%c",a[i][j]);
          
        }
        printf("\n");
        if(i!=2)
        printf("________\n");
    }
    printf("\n \n \n \n");
    }
    //checking for wins
    void checkwin(char a[3][3], int n)
    {
        if(a[0][0]!=' '&& a[0][0]==a[1][1]&&a[1][1]==a[2][2])
        {
            if(n==0)
            printf("User wins");
            else 
            printf("Computer wins");
            exit(0);
        }
        if(a[2][0]!=' '&& a[2][0]==a[1][1]&&a[1][1]==a[0][2])
        {
            if(n==0)
            printf("User wins");
            else 
            printf("Computer wins");
            exit(0);
        }
        
    for(i=0;i<3;i++)
    {   
        
            if(a[i][0]!=' '&& a[i][0]==a[i][1]&&a[i][1]==a[i][2])//row checking
        {
            if(n==0)
            printf("User wins");
            else 
            printf("Computer wins");
            exit(0);
        }
        if(a[0][i]!=' '&& a[0][i]==a[1][i]&&a[1][i]==a[2][i])//column checking
        {
            if(n==0)
            printf("User wins");
            else 
            printf("Computer wins");
            exit(0);
        }
    }
    }    
        
        
        
        
    
    
    
