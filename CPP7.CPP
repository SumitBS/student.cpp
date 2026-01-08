#include<iostream.h>
#include<conio.h>
class student{
int roll;
float per;
char name[20];
public : void accept()
{
cout<<"enter your roll no :";
cin>>roll;
cout<<"enter your percentage :";
cin>>per;
cout<<"enter your name :";
cin>>name;
}
public : void dispaly()
{
cout<<"roll no"<<roll;
cout<<"percentage"<<per;
cout<<"your name"<<name;
}
};

int main()
{
student s1,s2;
s1.accept();
s1.dispaly();
getch;
return 0;
}