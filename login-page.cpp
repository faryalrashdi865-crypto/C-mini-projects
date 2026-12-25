#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class temp{
    string userName,Email,Password;
    string searchName,searchPass,searchEmail;
    fstream file;
public:
    void login();
    void signUp();
    void forgot();
}obj;

int main(){
    char choice;
    cout<<"\n1- Login";
    cout<<"\n2- Sign-up";
    cout<<"\n3- Forgot Password";
    cout<<"\n4- Exit";
    cout<<"\n Enter a choice :: ";
    cin>>choice;
    cin.ignore();

    switch(choice){
        case '1':
            obj.login();
        break;
        case '2':
            obj.signUp();
        break;
        case '3':
            obj.forgot();
        break;
        case '4':
            return 0;
        break;
        default:
            cout<<"Invalid Selection...!";
        }
}
void temp :: signUp(){
    cout<<"\n Enter Your Name ::";
    getline(cin,userName);
    cout<<"Enter Your Email Address :: ";
    getline(cin,Email);
    cout<<"Enter Password :: ";
    getline(cin, Password);

    file.open("logindata.txt", ios :: out | ios :: app);
    file<<userName<<"*"<<Email<<"*"<<Password<<endl;
    file.close();
}

void temp :: login(){
    string searchName, searchPass;
    cout<<"----------Login---------"<<endl;
    cout<<"Enter Your User Name :: "<<endl;
    getline(cin,searchName);
    cout<<"Enter Your Password:: "<<endl;
    getline(cin,searchPass);

    file.open("loginData.txt",ios :: in);
    getline(file,userName,'*');
    getline(file,Email,'*');
    getline(file,Password,'\n');
    while(!file.eof()){
        if(userName == searchName){
            if(Password == searchPass){
                cout<<"\nAccounnt Login successfull....!";
                cout<<"\nUsername :: "<<userName<<endl;
                cout<<"\nEmail :: "<<Email<<endl;
            }else{
                cout<<"Password is Incorrect....!";
            }
        }
    getline(file,userName,'*');
    getline(file,Email,'*');
    getline(file,Password,'\n');
    }
    file.close();
}
void temp :: forgot(){
    cout<<"Enter Your User Name :: ";
    getline(cin,userName);
    cout<<"Enter Your User Email Address :: ";
    getline(cin,searchEmail);

    file.open("loginData.txt",ios :: in);
    getline(file,userName,'*');
    getline(file,Email,'*');
    getline(file,Password,'\n');
    while(!file.eof()){
        if(userName == searchName){
            if(Email == searchEmail){
                cout<<"\nAccount Found....!";
                cout<<"\nYour Password is :: "<<Password<<endl;

            }else{
                cout<<"Not found....!\n";
            }
        }else{
            cout<<"\n Not found...!";
        }
    }
    file.close();
}
