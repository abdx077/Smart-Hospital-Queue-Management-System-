#include <iostream>
#include<string>
using namespace std;

int main(){
    //Main Menu of Hospital

    cout << "=====================================================================\n";
    cout << "   WELCOME TO SMART HOSPITAL QUEUE MANAGEMENT SYSTEM\n";
    cout << "   Delivering advanced healthcare with a human touch.\n";
    cout << "=====================================================================\n";

    int choice,age; 
    string name,gender,AID,APassword,RPassword,DPassword,RID,DID,issue;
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
for(int i=0;i<issue.length();i++){

issue[i]=tolower(issue[i]);

}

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
if  (issue.find("heart") != string::npos ||
    issue.find("chest") != string::npos ||
    issue.find("palpitations") != string::npos ||
    issue.find("heartbeat") != string::npos ||
    issue.find("cardiac") != string::npos ||
    issue.find("chest tightness") != string::npos ||
    issue.find("chest pressure") != string::npos ||
    issue.find("heart racing") != string::npos ||
    issue.find("heart pounding") != string::npos ||
    issue.find("heart flutter") != string::npos) {
    cout << "!! URGENT ALERT !! Heart/chest-related complaint detected. Please seek immediate medical assessment. Receptionist should prioritize urgent evaluation rather than routine queue placement." << endl;
}

else if (issue.find("tooth") != string::npos ||
         issue.find("teeth") != string::npos ||
         issue.find("gum") != string::npos ||
         issue.find("dental") != string::npos ||
         issue.find("toothache") != string::npos)
{
    if (issue.find("extreme pain") != string::npos ||
        issue.find("severe pain") != string::npos ||
        issue.find("unbearable") != string::npos)
    {
        cout << "URGENT: Severe dental pain detected. Please alert the receptionist for priority dental assessment." << endl;
    }
    else
    {
        cout << "Dental-related complaint detected. Please consult the Dentistry department." << endl;
    }
}
else if (issue.find("eye") != string::npos ||
         issue.find("eyes") != string::npos ||
         issue.find("vision") != string::npos ||
         issue.find("blurry vision") != string::npos ||
         issue.find("blurred") != string::npos ||
         issue.find("eyesight") != string::npos ||
         issue.find("blindness") != string::npos ||
         issue.find("eye pain") != string::npos ||
         issue.find("itchy eyes") != string::npos ||
         issue.find("red eyes") != string::npos)
{
    if (issue.find("severe eye pain") != string::npos ||
    issue.find("sudden vision loss") != string::npos ||
    issue.find("suddenly blind") != string::npos ||
    issue.find("chemical in eye") != string::npos ||
    issue.find("eye injury") != string::npos ||
    issue.find("flashes") != string::npos ||
    issue.find("floaters") != string::npos)
{
    cout << "URGENT: Potentially serious eye symptoms detected. Please alert the receptionist for immediate clinical assessment." << endl;
}
else
{
    cout << "Eye-related complaint detected. Please consult the Ophthalmology department." << endl;
}
   } 
else if (issue.find("bone") != string::npos ||
         issue.find("bones") != string::npos ||
         issue.find("joint") != string::npos ||
         issue.find("joints") != string::npos ||
         issue.find("fracture") != string::npos ||
         issue.find("back pain") != string::npos ||
         issue.find("knee") != string::npos ||
         issue.find("leg pain") != string::npos ||
         issue.find("arm pain") != string::npos ||
         issue.find("muscle") != string::npos ||
         issue.find("muscle pain") != string::npos ||
         issue.find("sprain") != string::npos)
{

   if (issue.find("severe injury") != string::npos ||
    issue.find("unable to walk") != string::npos ||
    issue.find("broken bone") != string::npos ||
    issue.find("open fracture") != string::npos ||
    issue.find("deformity") != string::npos ||
    issue.find("heavy bleeding") != string::npos ||
    issue.find("serious accident") != string::npos ||
    issue.find("severe swelling") != string::npos)
{
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious injury detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    cout << "Orthopedic complaint detected. Please consult the Orthopedics department." << endl;
}

}
else if (issue.find("skin") != string::npos ||
         issue.find("rash") != string::npos ||
         issue.find("itching") != string::npos ||
         issue.find("itchy") != string::npos ||
         issue.find("pimples") != string::npos ||
         issue.find("acne") != string::npos ||
         issue.find("allergy") != string::npos ||
         issue.find("skin infection") != string::npos ||
         issue.find("redness") != string::npos ||
         issue.find("eczema") != string::npos ||
         issue.find("boils") != string::npos ||
         issue.find("hives") != string::npos)
{
  if (issue.find("severe allergic reaction") != string::npos ||
    issue.find("face swelling") != string::npos ||
    issue.find("throat swelling") != string::npos ||
    issue.find("rapidly spreading rash") != string::npos ||
    issue.find("skin burns") != string::npos ||
    issue.find("chemical burn") != string::npos ||
    issue.find("severe skin infection") != string::npos)
{
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious skin-related symptoms detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    cout << "Skin-related complaint detected. Please consult the Dermatology department." << endl;
} 
}
else if (issue.find("earache") != string::npos ||
         issue.find("ear pain") != string::npos ||
         issue.find("ear infection") != string::npos ||
         issue.find("hearing loss") != string::npos ||
         issue.find("hearing problem") != string::npos ||
         issue.find("ringing in ears") != string::npos ||
         issue.find("sore throat") != string::npos ||
         issue.find("throat pain") != string::npos ||
         issue.find("tonsils") != string::npos ||
         issue.find("runny nose") != string::npos ||
         issue.find("blocked nose") != string::npos ||
         issue.find("sinus") != string::npos ||
         issue.find("nasal congestion") != string::npos ||
         issue.find("hoarse voice") != string::npos)

if (issue.find("difficulty breathing") != string::npos ||
    issue.find("difficulty swallowing") != string::npos ||
    issue.find("severe throat swelling") != string::npos ||
    issue.find("heavy nose bleeding") != string::npos ||
    issue.find("uncontrolled nosebleed") != string::npos ||
    issue.find("sudden hearing loss") != string::npos ||
    issue.find("foreign object stuck") != string::npos ||
    issue.find("severe ear bleeding") != string::npos)
{
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious ENT symptoms detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    cout << "ENT-related complaint detected. Please consult the ENT department." << endl;
}
else if (issue.find("fever") != string::npos ||
         issue.find("flu") != string::npos ||
         issue.find("cough") != string::npos ||
         issue.find("cold") != string::npos ||
         issue.find("headache") != string::npos ||
         issue.find("body pain") != string::npos ||
         issue.find("weakness") != string::npos ||
         issue.find("vomiting") != string::npos ||
         issue.find("diarrhea") != string::npos ||
         issue.find("stomach pain") != string::npos ||
         issue.find("nausea") != string::npos ||
         issue.find("infection") != string::npos ||
         issue.find("dizziness") != string::npos ||
         issue.find("fatigue") != string::npos)
{
    if (issue.find("unconscious") != string::npos ||
    issue.find("difficulty breathing") != string::npos ||
    issue.find("severe chest pain") != string::npos ||
    issue.find("seizure" ) != string::npos ||
    issue.find("stroke symptoms ") != string::npos ||
    issue.find("severe bleeding") != string::npos ||
    issue.find("severe dehydration") != string::npos ||
    issue.find("confusion") != string::npos)
{
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially life-threatening symptoms reported." << endl;
    cout << "Please arrange immediate emergency medical assessment." << endl;
}
else
{
    cout << "General health complaint detected. Please consult the General Medicine department." << endl;
}













}














return 0;
}
