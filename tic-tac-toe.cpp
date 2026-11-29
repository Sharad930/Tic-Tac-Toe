
#include <iostream>
using namespace std;

void print(char A[3][3]){
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            cout<<A[i][j]<<' ';
        }
        cout<<endl;
    }
}

bool winning(char A[3][3]){
   //checking diagonally

   if ((A[0][0]==A[1][1] && A[1][1]==A[2][2] && A[0][0]!=' ') ||
       (A[2][0]==A[1][1] && A[1][1]==A[0][2] && A[1][1]!=' ')){
       return true;
   }

   //check vertically
   else if ((A[0][0]==A[1][0] && A[1][0]==A[2][0] && A[0][0]!=' ') ||
            (A[0][1]==A[1][1] && A[1][1]==A[2][1] && A[0][1]!=' ') ||
            (A[0][2]==A[1][2] && A[1][2]==A[2][2] && A[0][2]!=' ')){
       return true;
   }

   //check Horizontally
   else if ((A[0][0]==A[0][1] && A[0][1]==A[0][2] && A[0][0]!=' ') ||
            (A[1][0]==A[1][1] && A[1][1]==A[1][2] && A[1][0]!=' ') ||
            (A[2][0]==A[2][1] && A[2][1]==A[2][2] && A[2][0]!=' ')){
       return true;
   }

   else
       return false;
}

int main(){
    char A[3][3];
    int value1;
    int value2;
    int count=0;

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            A[i][j]=' ';
        }
    }

    print(A);

    while(count<10){

        while(true){
    cout<<"Player1: Choose the position ";
    cin>>value1;

    if(value1<1 || value1>9){
        cout<<"Invalid Selection..."<<endl;
        continue;
    }

    if(value1<=3){
        if(A[0][value1-1]!=' '){
            cout<<"Position already occupied..."<<endl;
            continue;
        }
        A[0][value1-1]='x';
    }
    else if(value1<=6){
        if(A[1][value1-4]!=' '){
            cout<<"Position already occupied..."<<endl;
            continue;
        }
        A[1][value1-4]='x';
    }
    else{
        if(A[2][value1-7]!=' '){
            cout<<"Position already occupied..."<<endl;
            continue;
        }
        A[2][value1-7]='x';
    }

    break;
}
print(A);

   count++;
   if(count>=5 && winning(A)){
            cout<<"Congratulations Player 1 won";
            break;
        }
 if(count==9){
    cout<<"Match Draw !!";
    break;
 }

       while(true){
    cout<<"Player2: Choose the position ";
    cin>>value2;

    if(value2<1 || value2>9){
        cout<<"Invalid Selection..."<<endl;
        continue;
    }

    if(value2<=3){
        if(A[0][value2-1]!=' '){
            cout<<"Position already occupied..."<<endl;
            continue;
        }
        A[0][value2-1]='o';
    }
    else if(value2<=6){
        if(A[1][value2-4]!=' '){
            cout<<"Position already occupied..."<<endl;
            continue;
        }
        A[1][value2-4]='o';
    }
    else{
        if(A[2][value2-7]!=' '){
            cout<<"Position already occupied..."<<endl;
            continue;
        }
        A[2][value2-7]='o';
    }

    break;
}
        print(A);

        count++;

        if(count>=6 && winning(A)){
            cout<<"Congratulations Player 2 won";
            break;
        }
}

    return 0;
}

       
    
