// #include<iostream>
// #include<cstdlib>
// #include<ctime>
// using namespace std;
// int noguess_game(int secretno,int guess,int attempt){
   
//  attempt =5; 
//  if(secretno==guess){
//     cout<<" you are right";
//  }
// while ( secretno!= guess&&attempt>0){
//     attempt--;
// cout<<" you have "<< attempt<<" try left"<<endl;
    
//     cout<<" try again"<<endl;
//     cin>>guess;
//     if(guess>secretno){
//         cout<<" your guess is high"<<endl;
//     }
//     else if(guess<secretno){
//         cout<<" your guess is low";
//     }
//     else{
//         cout<<" you are right";
//     } 
//     if(attempt==0&&secretno!=guess){
//     cout<<" game over mf";
// }

// }
// return 0;
// }

// int main(){
//     srand(time(0));
// int seceretno=rand()%10+61;
// int guess;
// int attempt;
//  cout<<" guess a no";
//  cin>>guess;
//  noguess_game(seceretno,guess,attempt);

 
//     return 0;
// }



// #include<iostream>
// #include<cstdlib>
// #include<ctime>
// using namespace std;

// int no_guessgame(int secretno,int guess){
//    int attempt = 4;
//    if(secretno==guess){
//     cout<<" you are right ";
//    }
//     while(secretno!=guess&&attempt>0){
//         cout<<" try again "<<endl;
//         cin>>guess;
//         attempt--;
//         cout<<" you have "<<attempt<<" attempts left "<<endl;
       
//         if(guess>secretno){
//             cout<<" your guess is high"<<endl;
//         }
//         else if(guess<secretno){
//                 cout<<" your guess is low"<<endl;
//             }
//             else{
//                 cout<<" you are right ";
//             }    
            
//             if(attempt==0&&secretno!=guess){
//                 cout<<" it's done bro";
//             } 
            
//     }
//     return 0;
// }
// int main(){
//     srand(time(0));
//     int secretno=rand()%10+61;
//     int guess;
//      cout<<" enter a random no";
//     cin>>guess;
//     no_guessgame(secretno,guess);
//     return 0;
// }




#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int no_guess(int secretno,int guess){
    if(secretno==guess){
        cout<<" you are right :)";
    }
int attempt=4;
    while(secretno!=guess&&attempt>0){
        attempt--;
        cout<<" try again :( "<<endl;
        cin>>guess;
        cout<<" you have"<<attempt<<" attempts left "<<endl;
        if(guess>secretno){
            cout<<" your guess too high ";
        }
            else if(guess<secretno){
             cout<<" your guess is too low "<<endl;
             }
             else{
                cout<<" you are right "<<endl;
             }
if(attempt==0&&secretno!=guess){
    cout<<" game over ";
}

    }
    return 0;
}

int main(){
    
    srand(time(0));
    int secretno=rand()%10+61;
    int guess;
    cout<<" enter a random no ";
    cin>>guess;
    no_guess(secretno,guess);
    
    string ans="yes";
    
    int attempt;
    do{
        cout<<" do u want to play again.....say yes or no ";
        cin>>ans;
        if(ans=="yes"){
            cout<<" enter a random guess again ";
       int secretno=rand()%10+61;
        cin>>guess;
       no_guess(secretno,guess);

        }

        }   
    
    while(ans=="yes");
   

}

