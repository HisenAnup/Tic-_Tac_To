//----------------------------------------------------------------------------------- Basic program for 2 user tic tac to game.-----------------------------------------------------------------
//----------------------NOTE that if you want to run this program on exe file then, I would suggest you to replace (return 0) in main function with [getch()] and also include conio.h header file-----------------------
#include <stdio.h>
#include <string.h> // just for future use

int CheckWinner(char data[3][3]);

int main(){

  //---------------------Guide to start the game-----------------------------
  printf("Welcome to Tic - Tac - To\n");
  printf("\n  1 | 2 | 3\n");
  printf("---------------\n");
  printf("  4 | 5 | 6\n");
  printf("---------------\n");
  printf("  7 | 8 | 9\n");
  printf("---------------\n");

  int count = 0;
  char data[3][3];

  // map position from range 1-9 in 2D coordinates
  int rows[10] ={0,0,0,0,1,1,1,2,2,2};
  int column[10] ={0,0,1,2,0,1,2,0,1,2};
  int flag[3][3] = {0};

  while(count < 9){
    int position;

    // determining which player turn it is to make.
    if(count == 0 || count%2 == 0){
      printf("First player (O) Select the position: ");
        scanf("%d",&position);
    }else{
      printf("Second player (X) Select The Position: ");
        scanf("%d",&position);
    }

    // checks if the position that the user enter is in range of 1 to 9.
    if(position < 0 || position > 10){
      printf("\n-----------------------Invaled position---------Try again------------------\n");
        continue;
    }

    // easy access for x and y coordinates of the array name data.
    int alpha = rows[position];
    int gama = column[position];


    // Check whether the position that the user has enter is already filled or not.
    // Flag (0) mean not filled and (1) mean already filled
    if(flag[alpha][gama] == 1){
        printf("-------------------Already Filled-----Try Again----------------\n");
        continue;
    }
          flag[alpha][gama] = 1; // if not the make it 1 and let the player to select that position.


    // once the user select that position then update the value to 'O' or 'X' according to the selected player
    // First player is 'o'
    // second player is 'X'
    if(count%2 == 0){
      data[alpha][gama] = 'O';
      }else{
      data[alpha][gama] = 'X';
      }

      // Checks if the position has (X) and (O), if not then its an empty space.
      for(int x = 0; x < 3; x++) {
        for(int y = 0; y < 3; y++) {
            if(data[x][y] != 'X' && data[x][y] != 'O'){
                data[x][y] = ' ';
            }
        }
    }


      // prints the Game Board :)
      printf("\n  %c | %c | %c\n",data[0][0],data[0][1],data[0][2]);
      printf("---------------\n");
      printf("  %c | %c | %c\n",data[1][0],data[1][1],data[1][2]);
      printf("---------------\n");
      printf("  %c | %c | %c\n",data[2][0],data[2][1],data[2][2]);
      printf("---------------\n");


      // function which check all possible combination declear winner
      // returns 1 when first player wins and return 2 when second player wins.
      int Winner = CheckWinner(data);

      if(Winner == 1){
       printf("\n------------------The Winner is PLayer 1-----------------\n");
        return 0;
      }else if(Winner == 2){
        printf("\n------------------The Winner is player 2------------------\n");
        return 0;
      }else{
        count++;
      }
  }
  return 0;
}




int CheckWinner(char data[3][3]){
  int row,column;

  // helps to keep tracking the player to see who has won.
  int First_player = 0, Second_player = 0;

  //Check For Horizontal game
  for(row = 0; row < 3 && row >= 0; row++){
    for(column = 0; column < 3 && column >=0; column++){
      if(data[row][column] == 'O'){
        First_player++;
      }else if(data[row][column] == 'x'){
        Second_player++;
      }
        if(First_player == 3){
            return 1;
              }else if(Second_player == 3){
                    return 2;
                  }
    }
  }

  First_player = 0;
  Second_player = 0;


  // Checks For possible vertical game possibility
  for(column = 0; column < 3 && column >= 0; column++){
    for(row = 0; row < 3 && row >=0; row++){
      if(data[row][column] == 'O'){
        First_player++;
      }else if(data[row][column] == 'x'){
        Second_player++;
      }
        if(First_player == 3){
            return 1;
              }else if(Second_player == 3){
                    return 2;
                  }
    }
  }

  First_player = 0;
  Second_player = 0;
  int count = 0;


  // Checks for top-left to bottom-right diagnol game.
  while(count < 3){
    if(data[count][count] == 'O'){
      First_player++;
    }else if(data[count][count] == 'X'){
      Second_player++;
    }
    if(First_player == 3){
      return 1;
        }else if(Second_player == 3){
              return 2;
            }
    count++;
  }

  First_player = 0;
  Second_player = 0;
  count = 0;

  // Checks for top-right to bottom-left possible game.
  while(count < 3){
    if(data[count][2 - count] == 'O'){
      First_player++;
    }else if(data[count][2 - count] == 'X'){
      Second_player++;
    }
    if(First_player == 3){
      return 1;
        }else if(Second_player == 3){
              return 2;
            }
    count++;
  }

  return 0;

}
 