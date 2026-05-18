#include<iostream>
using namespace std;
char board[3][3];
void initBoard()
{
	char num='1';
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			board[i][j]=num;
			num++;	
		}
	}
}
void displayBoard()
{
	for(int i=0;i<3;i++)		
	{
		for(int j=0;j<3;j++)
		{
			cout<<" "<<board[i][j]; if(j<2) { cout<<" |"; }
		}
		cout<<"\n";
		cout<<"---|---|---\n";
	}
}
void playerMove(char ch)
{
	int inp=0,row=0,col=0;
     do{
	     cout<<"cell-no : ";
	     cin>>inp;
	     cout<<"\n";
	     row= (inp-1)/3;
	     col= (inp-1)%3;
	     if(board[row][col]=='X' || board[row][col]=='O') cout<<"Cell Taken Try Again.\n";
       }while(board[row][col]=='X' || board[row][col]=='O');
    board[row][col]=ch;
}
bool checkwin()
{
	for(int i=0;i<3;i++)	
	{
		if(board[i][0]==board[i][1] && board[i][1]==board[i][2]) 
		return true;
	}
	for(int j=0;j<3;j++)
	{
		if(board[0][j]==board[1][j] && board[1][j]==board[2][j]) 
		return true;
	}
	if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
			return true;
	else if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
			return true;			
	else return false;
}
int main()
{
	char ch='X',replay;
	bool won;
	do{
		won=false;
		ch='X';
		initBoard();
		for(int i=0;i<9;i++)
		{
			displayBoard();
			playerMove(ch);
			if(checkwin())
			{
		  		displayBoard();
	       		        cout<<ch<<" - Wins!\n";
				won= true;
				break;	
			}
		        ch = (ch=='X') ? 'O' : 'X';
		}
		if(!won)
			{
			displayBoard();
			cout<<"Draw!\n";
			}
		cout<<"Do you Want Play Again! : "; cin>>replay;
	   }while(replay=='y');
	return 0;
}