#include <iostream>
using namespace std;

int main(){
    //Main Menu of Hospital

    cout << "=====================================================================\n";
    cout << "   WELCOME TO SMART HOSPITAL QUEUE MANAGEMENT SYSTEM\n";
    cout << "   Delivering advanced healthcare with a human touch.\n";
    cout << "=====================================================================\n";

    int choice,age;
    string name,gender,issue,AID,APassword,RPassword,DPassword,RID,DID;
    cout<<"Please Select Particular Option According To Your Requirment :"<<endl;

    cout<<"1.Register As A New Patient\n";
    cout<<"2.Receptionist Login(Old Patient)\n"; 
    cout<<"3.Administration Login\n";
    cout<<"4.Doctor Login\n";
    cout<<"5.Exit\n";
   cout<<"Enter Number: "; cin>>choice;
  while(choice!=1 && choice!=2 && choice!=3 && choice!=4 && choice!=5){
  cout<<"Please Enter Your Choice Again"<<endl;
 cin>>choice;}


switch(choice){
case 1:
cout<<"Please Enter Your Full Name:\n";
cin.ignore();
getline(cin, name);
cout<<"Please Enter Your Gender:\n";
cin>>gender;
cout<<"Please Enter Your Age:\n";
cin>>age;
cout<<"Please Enter What Issue You Are Facing:\n";
cin.ignore();
getline(cin, issue);
cout<<"========== PATIENT REGISTRATION DETAILS ==========\n"<<endl;
cout<<"Name : "<<name<<endl;
cout<<"Gender : "<<gender<<endl;
cout<<"Age : "<<age<<endl;
cout<<"Issue : "<<issue<<endl;

break;
case 2:
cout<<"Please Enter Your User ID And Password To Login\n";
cout<<"Please Enter Your Id: ";
cin>>RID; 
cout<<"Please Enter Your Password: ";
cin>>RPassword;
break;
case 3:
cout<<"Please Enter Your User ID And Password To Login"<<endl;cout<<"Please Enter Your Id: ";
cin>>AID; 
cout<<"Please Enter Your Password: ";
cin>>APassword;
break;
case 4:
cout<<"Please Enter Your User ID And Password To Login";
cout<<"Please Enter Your Id: ";
cin>>DID; 
cout<<"Please Enter Your Password: ";
cin>>DPassword;
break;
case 5:
cout<<"Thank you for using our system."<<endl;
break;


}

return 0;
}
