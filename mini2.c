#include <stdio.h>
#include <stdlib.h>

int arr1[17] = { ' ' ,'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'A', 'b', 'B', 'c', 'C' };
int arr2[17] = { ' ', 'd', 'D', 'e', 'E', 'f', 'F', 'g', 'G', 'h', 'H', 'i', 'I', 'j', 'J', 'k', 'K' };
int arr3[17] = { ' ', 'l', 'L', 'm', 'M', 'n', 'N', 'o', 'O', 'p', 'P', 'q', 'Q', 'r', 'R', 's', 'S' };
int arr4[17] = { ' ', 't', 'T', 'u', 'U', 'v', 'V', 'w', 'W', 'x', 'X', 'y', 'Y', 'z', 'Z', '@', '!' };



struct Player{
    char name[40];
};

void run();
void help();
void newplayer();
void drawTicTacToe();
int checkforresult();


int main(){
    run();

    return 0;
}

void run(){
    int choice;
    int m;
    printf(" 1) Start a New Game \n 2) Help \n");
    printf("enter one of the cases pls-->");
    scanf("%d", &choice);
    switch (choice){
        case 1:
            newplayer();
            break;
        case 2:
            help();
            break;


    }//end of switch.

}//end of run.

void help(){
    printf("Hi\nwelcom to my game(TicTacToe)\nthis game is really simple that need to two person.\n");
    printf("persons must take one of the (X OR O) and enter it in the desired parts.\n");
    printf("if you complete with (X OR O) one of the line or column.======> you WIN!!!! :)\n");
}//end of help.


void newplayer(){
    
    int a=0, b=0;
    int pl=1;
    char choice;
    struct Player *p1;
    p1=(int *) malloc(sizeof(int));
    struct Player *p2;
    p2=(int *) malloc(sizeof(int));
    printf("enter name of player 1===>");
    scanf("%s", p1->name);
    printf("enter name of player 2===>");
    scanf("%s", p2->name);
    int i;
    char mark;
    char * pop;
    loop1:
    do{
       
        drawTicTacToe();
        pl= (pl % 2) ? 1 : 2;
        pop= (pl % 2) ? p1->name : p2->name;
        printf("Player %d----->%s, enter a number:  ", pl, pop);
        
        scanf("%s", &choice);

        mark = (pl == 1) ? 'X' : 'O';

        if (choice == '0' && arr1[1] == '0')
            arr1[1] = mark;
            
        else if (choice == '1' && arr1[2] == '1')
            arr1[2] = mark;
            
        else if (choice == '2' && arr1[3] == '2')
            arr1[3] = mark;
            
        else if (choice == '3' && arr1[4] == '3')
            arr1[4] = mark;
            
        else if (choice == '4' && arr1[5] == '4')
            arr1[5] = mark;
            
        else if (choice == '5' && arr1[6] == '5')
            arr1[6] = mark;
            
        else if (choice == '6' && arr1[7] == '6')
            arr1[7] = mark;
            
        else if (choice == '7' && arr1[8] == '7')
            arr1[8] = mark;
            
        else if (choice == '8' && arr1[9] == '8')
            arr1[9] = mark;

        else if (choice == '9' && arr1[10] == '9')
            arr1[10] = mark;
            
        else if (choice == 'a' && arr1[11] == 'a')
            arr1[11] = mark;
            
        else if (choice == 'A' && arr1[12] == 'A')
            arr1[12] = mark;
            
        else if (choice == 'b' && arr1[13] == 'b')
            arr1[13] = mark;
            
        else if (choice == 'B' && arr1[14] == 'B')
            arr1[14] = mark;
            
        else if (choice == 'c' && arr1[15] == 'c')
            arr1[15] = mark;
            
        else if (choice == 'C' && arr1[16] == 'C')
            arr1[16] = mark;

        else if (choice == 'd' && arr2[1] == 'd')
            arr2[1] = mark;
            
        else if (choice == 'D' && arr2[2] == 'D')
            arr2[2] = mark;
            
        else if (choice == 'e' && arr2[3] == 'e')
            arr2[3] = mark;
            
        else if (choice == 'E' && arr2[4] == 'E')
            arr2[4] = mark;
            
        else if (choice == 'f' && arr2[5] == 'f')
            arr2[5] = mark;
            
        else if (choice == 'F' && arr2[6] == 'F')
            arr2[6] = mark;
            
        else if (choice == 'g' && arr2[7] == 'g')
            arr2[7] = mark;
            
        else if (choice == 'G' && arr2[8] == 'G')
            arr2[8] = mark;
            
        else if (choice == 'h' && arr2[9] == 'h')
            arr2[9] = mark;

        else if (choice == 'H' && arr2[10] == 'H')
            arr2[10] = mark;
            
        else if (choice == 'i' && arr2[11] == 'i')
            arr2[11] = mark;
            
        else if (choice == 'I' && arr2[12] == 'I')
            arr2[12] = mark;
            
        else if (choice == 'j' && arr2[13] == 'j')
            arr2[13] = mark;
            
        else if (choice == 'J' && arr2[14] == 'J')
            arr2[14] = mark;
            
        else if (choice == 'k' && arr2[15] == 'k')
            arr2[15] = mark;
            
        else if (choice == 'K' && arr2[16] == 'K')
            arr2[16] = mark;
            ///////
        else if (choice == 'l' && arr3[1] == 'l')
            arr3[1] = mark;
            
        else if (choice == 'L' && arr3[2] == 'L')
            arr3[2] = mark;
            
        else if (choice == 'm' && arr3[3] == 'm')
            arr3[3] = mark;
            
        else if (choice == 'M' && arr3[4] == 'M')
            arr3[4] = mark;
            
        else if (choice == 'n' && arr3[5] == 'n')
            arr3[5] = mark;
            
        else if (choice == 'N' && arr3[6] == 'N')
            arr3[6] = mark;
            
        else if (choice == 'o' && arr3[7] == 'o')
            arr3[7] = mark;
            
        else if (choice == 'O' && arr3[8] == 'O')
            arr3[8] = mark;
            
        else if (choice == 'p' && arr3[9] == 'p')
            arr3[9] = mark;

        else if (choice == 'P' && arr3[10] == 'P')
            arr3[10] = mark;
            
        else if (choice == 'q' && arr3[11] == 'q')
            arr3[11] = mark;
            
        else if (choice == 'Q' && arr3[12] == 'Q')
            arr3[12] = mark;
            
        else if (choice == 'r' && arr3[13] == 'r')
            arr3[13] = mark;
            
        else if (choice == 'R' && arr3[14] == 'R')
            arr3[14] = mark;
            
        else if (choice == 's' && arr3[15] == 's')
            arr3[15] = mark;
            
        else if (choice == 'S' && arr3[16] == 'S')
            arr3[16] = mark;
            
        else if (choice == 't' && arr4[1] == 't')
            arr4[1] = mark;
            
        else if (choice == 'T' && arr4[2] == 'T')
            arr4[2] = mark;
            
        else if (choice == 'u' && arr4[3] == 'u')
            arr4[3] = mark;
            
        else if (choice == 'U' && arr4[4] == 'U')
            arr4[4] = mark;
            
        else if (choice == 'v' && arr4[5] == 'v')
            arr4[5] = mark;
            
        else if (choice == 'V' && arr4[6] == 'V')
            arr4[6] = mark;
            
        else if (choice == 'w' && arr4[7] == 'w')
            arr4[7] = mark;
            
        else if (choice == 'W' && arr4[8] == 'W')
            arr4[8] = mark;
            
        else if (choice == 'x' && arr4[9] == 'x')
            arr4[9] = mark;

        else if (choice == 'X' && arr4[10] == 'X')
            arr4[10] = mark;
            
        else if (choice == 'y' && arr4[11] == 'y')
            arr4[11] = mark;
            
        else if (choice == 'Y' && arr4[12] == 'Y')
            arr4[12] = mark;
            
        else if (choice == 'z' && arr4[13] == 'z')
            arr4[13] = mark;
            
        else if (choice == 'Z' && arr4[14] == 'Z')
            arr4[14] = mark;
            
        else if (choice == '@' && arr4[15] == '@')
            arr4[15] = mark;
            
        else if (choice == '!' && arr4[16] == '!')
            arr4[16] = mark;

        else
        {
            printf("Invalid move ");

            pl--;
            //getchar();
        }
        i = checkforresult();

        pl++;

    }while(i == -1);//end of do while.


    drawTicTacToe();
    
    if (i == 1){
        
        int want;
        printf("==>\aPlayer %d----->%s win\n  ", --pl, pop);
        if(mark == 'X'){
            a=a+1;
        }
        else if(mark == 'o'){
            b=b+1;
        }
        
        printf("%s score----->%d\n %s score----->%d\n", p1->name, a, p2->name, b);

        printf("do you want play again:\n1)yes\n2)no\n");
        scanf("%d", &want);
        if(want== 1){
        free(p1);
        free(p2);
        newplayer();
        }
        else if(want==2){
        free(p1);
        free(p2);
        }
    }
    else{
        printf("==>\aGame draw");
        free(p1);
        free(p2);
    }
    
}//end of newplayer.

void drawTicTacToe(){

   //system("cls");

     printf("\n\n\tTic Tac Toe\n\n");

            printf("\tchart 1\t\n");
    printf("     |     |     |      \n");
    printf("  %c  |  %c  |  %c  |  %c  \n", arr1[1], arr1[2], arr1[3], arr1[4]);

    printf("_____|_____|_____|_____\n");
    printf("     |     |     |     \n");

    printf("  %c  |  %c  |  %c  |  %c  \n", arr1[5], arr1[6], arr1[7], arr1[8]);

    printf("_____|_____|_____|_____\n");
    printf("     |     |     |     \n");

    printf("  %c  |  %c  |  %c  |  %c  \n", arr1[9], arr1[10], arr1[11], arr1[12]);

    printf("_____|_____|_____|_____\n");
    printf("     |     |     |     \n");

    printf("  %c  |  %c  |  %c  |  %c  \n", arr1[13], arr1[14], arr1[15], arr1[16]);

    printf("     |     |     |     \n");

    puts(" ");
             printf("\tchart 2\t\n");
        printf("     |     |     |      \n");
        printf("  %c  |  %c  |  %c  |  %c  \n", arr2[1], arr2[2], arr2[3], arr2[4]);

        printf("_____|_____|_____|_____\n");
        printf("     |     |     |     \n");

        printf("  %c  |  %c  |  %c  |  %c  \n", arr2[5], arr2[6], arr2[7], arr2[8]);

        printf("_____|_____|_____|_____\n");
        printf("     |     |     |     \n");

        printf("  %c  |  %c  |  %c  |  %c  \n", arr2[9], arr2[10], arr2[11], arr2[12]);

        printf("_____|_____|_____|_____\n");
        printf("     |     |     |     \n");

        printf("  %c  |  %c  |  %c  |  %c  \n", arr2[13], arr2[14], arr2[15], arr2[16]);

        printf("     |     |     |     \n");

        puts(" ");

                     printf("\tchart 3\t\n");
            printf("     |     |     |      \n");
            printf("  %c  |  %c  |  %c  |  %c  \n", arr3[1], arr3[2], arr3[3], arr3[4]);

            printf("_____|_____|_____|_____\n");
            printf("     |     |     |     \n");

            printf("  %c  |  %c  |  %c  |  %c  \n", arr3[5], arr3[6], arr3[7], arr3[8]);

            printf("_____|_____|_____|_____\n");
            printf("     |     |     |     \n");

            printf("  %c  |  %c  |  %c  |  %c  \n", arr3[9], arr3[10], arr3[11], arr3[12]);

            printf("_____|_____|_____|_____\n");
            printf("     |     |     |     \n");

            printf("  %c  |  %c  |  %c  |  %c  \n", arr3[13], arr3[14], arr3[15], arr3[16]);

            printf("     |     |     |     \n");

            puts(" ");

                     printf("\tchart 4\t\n");
                printf("     |     |     |      \n");
                printf("  %c  |  %c  |  %c  |  %c  \n", arr4[1], arr4[2], arr4[3], arr4[4]);

                printf("_____|_____|_____|_____\n");
                printf("     |     |     |     \n");

                printf("  %c  |  %c  |  %c  |  %c  \n", arr4[5], arr4[6], arr4[7], arr4[8]);

                printf("_____|_____|_____|_____\n");
                printf("     |     |     |     \n");

                printf("  %c  |  %c  |  %c  |  %c  \n", arr4[9], arr4[10], arr4[11], arr4[12]);

                printf("_____|_____|_____|_____\n");
                printf("     |     |     |     \n");

                printf("  %c  |  %c  |  %c  |  %c  \n", arr4[13], arr4[14], arr4[15], arr4[16]);

                printf("     |     |     |     \n");

}//end of drawTicTacToe.

int checkforresult(){

    if (arr1[1] == arr1[2] && arr1[2] == arr1[3] && arr1[3] == arr1[4])
        return 1;
        
    else if (arr1[5] == arr1[6] && arr1[6] == arr1[7] && arr1[7] == arr1[8])
        return 1;
        
    else if (arr1[9] == arr1[10] && arr1[10] == arr1[11] && arr1[11] == arr1[12])
        return 1;
        
    else if (arr1[13] == arr1[14] && arr1[14] == arr1[15] && arr1[15] == arr1[16])
        return 1;
        
    else if (arr1[1] == arr1[5] && arr1[5] == arr1[9] && arr1[9] == arr1[13])
        return 1;
        
    else if (arr1[2] == arr1[6] && arr1[6] == arr1[10] && arr1[10] == arr1[14])
        return 1;
        
    else if (arr1[3] == arr1[7] && arr1[7] == arr1[11] && arr1[11] == arr1[15])
        return 1;
        
    else if (arr1[4] == arr1[8] && arr1[8] == arr1[12] && arr1[12] == arr1[16])
        return 1;

    else if (arr1[1] == arr1[6] && arr1[6] == arr1[11] && arr1[11] == arr1[16])
        return 1;

    else if (arr1[4] == arr1[7] && arr1[7] == arr1[10] && arr1[10] == arr1[13])
        return 1;

    else if (arr2[1] == arr2[2] && arr2[2] == arr2[3] && arr2[3] == arr2[4])
        return 1;
        
    else if (arr2[5] == arr2[6] && arr2[6] == arr2[7] && arr2[7] == arr2[8])
        return 1;
        
    else if (arr2[9] == arr2[10] && arr2[10] == arr2[11] && arr2[11] == arr2[12])
        return 1;
        
    else if (arr2[13] == arr2[14] && arr2[14] == arr2[15] && arr2[15] == arr2[16])
        return 1;
        
    else if (arr2[1] == arr2[5] && arr2[5] == arr2[9] && arr2[9] == arr2[13])
        return 1;
        
    else if (arr2[2] == arr2[6] && arr2[6] == arr2[10] && arr2[10] == arr2[14])
        return 1;
        
    else if (arr2[3] == arr2[7] && arr2[7] == arr2[11] && arr2[11] == arr2[15])
        return 1;
        
    else if (arr2[4] == arr2[8] && arr2[8] == arr2[12] && arr2[12] == arr2[16])
        return 1;

    else if (arr2[1] == arr2[6] && arr2[6] == arr2[11] && arr2[11] == arr2[16])
        return 1;

    else if (arr2[4] == arr2[7] && arr2[7] == arr2[10] && arr2[10] == arr2[13])
        return 1;

    else if (arr3[1] == arr3[2] && arr3[2] == arr3[3] && arr3[3] == arr3[4])
        return 1;
        
    else if (arr3[5] == arr3[6] && arr3[6] == arr3[7] && arr3[7] == arr3[8])
        return 1;
        
    else if (arr3[9] == arr3[10] && arr3[10] == arr3[11] && arr3[11] == arr3[12])
        return 1;
        
    else if (arr3[13] == arr3[14] && arr3[14] == arr3[15] && arr3[15] == arr3[16])
        return 1;
        
    else if (arr3[1] == arr3[5] && arr3[5] == arr3[9] && arr3[9] == arr3[13])
        return 1;
        
    else if (arr3[2] == arr3[6] && arr3[6] == arr3[10] && arr3[10] == arr3[14])
        return 1;
        
    else if (arr3[3] == arr3[7] && arr3[7] == arr3[11] && arr3[11] == arr3[15])
        return 1;
        
    else if (arr3[4] == arr3[8] && arr3[8] == arr3[12] && arr3[12] == arr3[16])
        return 1;

    else if (arr3[1] == arr3[6] && arr3[6] == arr3[11] && arr3[11] == arr3[16])
        return 1;

    else if (arr3[4] == arr3[7] && arr3[7] == arr3[10] && arr3[10] == arr3[13])
        return 1;
        ////////
    else if (arr4[1] == arr4[2] && arr4[2] == arr4[3] && arr4[3] == arr4[4])
        return 1;
        
    else if (arr4[5] == arr4[6] && arr4[6] == arr4[7] && arr4[7] == arr4[8])
        return 1;
        
    else if (arr4[9] == arr4[10] && arr4[10] == arr4[11] && arr4[11] == arr4[12])
        return 1;
        
    else if (arr4[13] == arr4[14] && arr4[14] == arr4[15] && arr4[15] == arr4[16])
        return 1;
        
    else if (arr4[1] == arr4[5] && arr4[5] == arr4[9] && arr4[9] == arr4[13])
        return 1;
        
    else if (arr4[2] == arr4[6] && arr4[6] == arr4[10] && arr4[10] == arr4[14])
        return 1;
        
    else if (arr4[3] == arr4[7] && arr4[7] == arr4[11] && arr4[11] == arr4[15])
        return 1;
        
    else if (arr4[4] == arr4[8] && arr4[8] == arr4[12] && arr4[12] == arr4[16])
        return 1;

    else if (arr4[1] == arr4[6] && arr4[6] == arr4[11] && arr4[11] == arr4[16])
        return 1;

    else if (arr4[4] == arr4[7] && arr4[7] == arr4[10] && arr4[10] == arr4[13])
        return 1;

    else if (arr1[1] == arr2[6] && arr2[6] == arr3[11] && arr3[11] == arr4[16])
        return 1;    

    else if (arr1[4] == arr2[7] && arr2[7] == arr3[10] && arr3[10] == arr4[13])
        return 1;
        
    else if (arr1[1] != '0' && arr1[2] != '1' && arr1[3] != '2' &&
        arr1[4] != '3' && arr1[5] != '4' && arr1[6] != '5' && arr1[7] 
        != '6' && arr1[8] != '7' && arr1[9] != '8' && arr1[10] != '9'
         && arr1[11] != 'a' && arr1[12] != 'A' && arr1[13] != 'b'
          && arr1[14] != 'B' && arr1[15] != 'c' && arr1[16] != 'C' &&
          arr2[1] != 'd' && arr2[2] != 'D' && arr2[3] != 'e' &&
        arr2[4] != 'E' && arr2[5] != 'f' && arr2[6] != 'F' && arr2[7] 
        != 'g' && arr2[8] != 'G' && arr2[9] != 'h' && arr2[10] != 'H'
         && arr2[11] != 'i' && arr2[12] != 'I' && arr2[13] != 'j'
          && arr2[14] != 'J' && arr2[15] != 'k' && arr2[16] != 'K' &&
          arr3[1] != 'l' && arr3[2] != 'L' && arr3[3] != 'm' &&
        arr3[4] != 'M' && arr3[5] != 'n' && arr3[6] != 'N' && arr3[7] 
        != 'o' && arr3[8] != 'O' && arr3[9] != 'p' && arr3[10] != 'P'
         && arr3[11] != 'q' && arr3[12] != 'Q' && arr3[13] != 'r'
          && arr3[14] != 'R' && arr3[15] != 's' && arr3[16] != 'S' &&
          arr4[1] != 't' && arr4[2] != 'T' && arr4[3] != 'u' &&
        arr4[4] != 'U' && arr4[5] != 'v' && arr4[6] != 'V' && arr4[7] 
        != 'w' && arr4[8] != 'W' && arr4[9] != 'x' && arr4[10] != 'X'
         && arr4[11] != 'y' && arr4[12] != 'Y' && arr4[13] != 'z'
          && arr4[14] != 'Z' && arr4[15] != '@' && arr4[16] != '!')

        return 0;
        
    else
        return  -1;

}