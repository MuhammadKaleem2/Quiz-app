//______Quiz Application____________________
#include<iostream>
#include<fstream>
using namespace std;
int main(){
	
	string q[3]={"C++ is?   a)Language   b)Car",  
	"OOP stands for?  a)Object Oriented Programming   b)Only input programming",
	 "C++ creater is?    a)Bjarne    b) Elon"};
	 char ans[3]={'a','a','a'};
	 char user;
	 int score=0;
	 ofstream file("score.txt");
	 for (int i=0; i<3; i++){
	 	cout<<q[i]<<endl;
	 	cin>>user;
	 	if(user==ans[i])
	 	score++;
	 }
	 file<<"Score:"<<score;
	 cout<<"Saved Score:"<<score<<endl;\
	 
}
