#include <stdio.h>
#include <stdlib.h>

int check(char game[3][3])
{int i;
    int x=0,o=0;
    for(i=0;i<3;i++)
        if(game[i][0]=='x')
        x++;
        if(x>2)
            return 1;
            x=0;
    for( i=0;i<3;i++)
        if(game[i][1]=='x')
        x++;
        if(x>2)
            return 1;
            x=0;
        for(int i=0;i<3;i++)
        if(game[i][2]=='x')
        x++;
        if(x>2)
            return 1;
            x=0;
            for(int i=0;i<3;i++)
                if(game[0][i]=='x')
                x++;
            if(x>2)
                return 1;
            x=0;
            for(i=0;i<3;i++)
                if(game[1][i]=='x')
                x++;
            if(x>2)
                return 1;
            x=0;
            for(i=0;i<3;i++)
                if(game[2][i]=='x')
                x++;
            if(x>2)
                return 1;
            x=0;
             for(int i=0;i<3;i++)
        if(game[i][0]=='o')
        o++;
        if(o>2)
            return 2;
            o=0;
    for(int i=0;i<3;i++)
        if(game[i][1]=='o')
        o++;
        if(o>2)
            return 2;
            o=0;
        for(int i=0;i<3;i++)
        if(game[i][2]=='o')
        o++;
        if(o>2)
            return 2;
            o=0;
            for(i=0;i<3;i++)
                if(game[0][i]=='o')
                o++;
            if(o>2)
                return 2;
            o=0;
            for(i=0;i<3;i++)
                if(game[1][i]=='o')
                o++;
            if(o>2)
                return 2;
            o=0;
            for(i=0;i<3;i++)
                if(game[2][i]=='o')
                o++;
            if(o>2)
                return 2;
            o=0;

    if(game[0][0]==game[1][1] && game[1][1]==game[2][2] && game[2][2]=='x')
        return 1;
   if(game[0][0]==game[1][1] && game[1][1]==game[2][2] && game[2][2]=='o')
        return 2;
      if(game[0][2]==game[1][1] && game[1][1]==game[2][0] && game[2][0]=='x')
        return 1;
    if(game[0][2]==game[1][1] && game[1][1]==game[2][0] && game[2][0]=='o')
        return 2;
    return 0;
}
void print(char game[3][3])
{
    printf(" %c || %c || %c \n---||---||---\n %c || %c || %c \n---||---||---\n %c || %c || %c \n",
           game[0][0],game[0][1],game[0][2],game[1][0],game[1][1],game[1][2],game[2][0],game[2][1],game[2][2]);

}
void input(char game[3][3],int inp,int temp)
{
    if(temp%2!=0)
    {
        if(inp==1)
            game[0][0]='x';
        else if(inp==2)
            game[0][1]='x';
        else if(inp==3)
            game[0][2]='x';
        else if(inp==4)
            game[1][0]='x';
        else if(inp==5)
            game[1][1]='x';
        else if(inp==6)
            game[1][2]='x';
        else if(inp==7)
            game[2][0]='x';
        else if(inp==8)
            game[2][1]='x';
        else if(inp==9)
            game[2][2]='x';
    }
    if(temp%2==0)
    {
        if(inp==1)
            game[0][0]='o';
        else if(inp==2)
            game[0][1]='o';
        else if(inp==3)
            game[0][2]='o';
        else if(inp==4)
            game[1][0]='o';
        else if(inp==5)
            game[1][1]='o';
        else if(inp==6)
            game[1][2]='o';
        else if(inp==7)
            game[2][0]='o';
        else if(inp==8)
            game[2][1]='o';
        else if(inp==9)
            game[2][2]='o';
    }
    print(game);

}
int overwrite(int over[],int inp)
{int i,flag=0;
for(i=0;i<9;i++)
{if(over[i]==inp)
    flag=1;
}
    return flag;
}

int main()
{int inpss[9]={0};
    char game[3][3];
    for(int i=0; i<3; i++)
        for(int j=0; j<3; j++)
            game[i][j]=' ';
    int temp=1;
    int inp;
    printf("Hi!player 1 pick a number from 1 till 9!\n");
    printf(" 1 || 2 || 3 \n---||---||---\n 4 || 5 || 6 \n---||---||---\n 7 || 8 || 9 \n");
    scanf("%d", &inp);
    while(inp>9 || inp<1)
    {printf("please enter correct number on the grid\n");
         scanf("%d", &inp);
    }inpss[0]=inp;
    input(game,inp,temp);
    int indic=check(game);
    temp++;
    while(indic==0 && temp<10)
    {
        printf("next turn!!\n");
        scanf("%d",&inp);
        if(overwrite(inpss,inp))
            {printf("please choose unchosen position\n");
            scanf("%d", &inp);}
        while(overwrite(inpss,inp))
        {printf("please choose unchosen position\n");
        scanf("%d", &inp);
        }
        input(game,inp,temp);
        indic=check(game);
        temp++;
    }
    if(indic==1)
        printf("PLAYER 1 IS THE WINNER");
    else if(indic==2)
        printf("PLAYER 2 IS THE WINNER");
    if(indic==0)
        printf("ITS A DRAW");



    return 0;
}
