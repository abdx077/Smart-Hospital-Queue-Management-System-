#include <iostream>
using namespace std;
#include <string>

int main(){
    //Main Menu of Hospital

    cout << "=====================================================================\n";
    cout << "   WELCOME TO SMART HOSPITAL QUEUE MANAGEMENT SYSTEM\n";
    cout << "   Delivering advanced healthcare with a human touch.\n";
    cout << "=====================================================================\n";

    int choice,age,departmentchoice;int waitingPatients;int cardiologytoken = 0;
int dentistrytoken = 0;
int ophthalmologytoken = 0;       int patientcounter = 1000;
int visitcounter = 1000;
int orthopedicstoken = 0;
int dermatologytoken = 0;
int enttoken = 0;
int neurologytoken = 0;
int gastroenterologytoken = 0;
int urologytoken = 0;
int psychiatrytoken = 0;
int gynecologytoken = 0;
int generalmedicinetoken = 0;

int patienttoken = 0;
int estimatedWaitingTime;
int averageConsultationTime = 15;
int waitingpatients;


string patientid;
string visitid;    string name,gender,AID,APassword,RPassword,DPassword,RID,DID,issue; string recommendedDepartment = "";
   string correctRID = "123007"; string correctRPassword = "123xyz";
 bool  patientPending = false;
string confirmedDepartment = "";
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
cout<<"========== YOUR REGISTRATION DETAILS ==========\n"<<endl;
cout<<"Name : "<<name<<endl;
cout<<"Gender : "<<gender<<endl;
cout<<"Age : "<<age<<endl;
cout<<"Issue : "<<issue<<endl;
patientPending = true;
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
if (issue.find("heart") != string::npos ||
    issue.find("chest") != string::npos ||
    issue.find("palpitations") != string::npos ||
    issue.find("heartbeat") != string::npos ||
    issue.find("cardiac") != string::npos ||
    issue.find("chest tightness") != string::npos ||
    issue.find("chest pressure") != string::npos ||
    issue.find("heart racing") != string::npos ||
    issue.find("heart pounding") != string::npos ||
    issue.find("heart flutter") != string::npos)
{
    cout << "!! URGENT ALERT !! Heart/chest-related complaint detected. Please seek im...";
}

else if (issue.find("tooth") != string::npos ||
         issue.find("teeth") != string::npos ||
         issue.find("gum") != string::npos ||
         issue.find("dental") != string::npos ||
         issue.find("toothache") != string::npos)
{
    recommendedDepartment = "Cardiology";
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
          recommendedDepartment = "Dentistry";
        cout << "URGENT: Severe dental pain detected. Please alert the receptionist for priority dental assessment." << endl;
    }
    else
    {
        recommendedDepartment = "Dentistry";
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
    recommendedDepartment = "Ophthalmology";
    cout << "URGENT: Potentially serious eye symptoms detected. Please alert the receptionist for immediate clinical assessment." << endl;
}
else
{
    recommendedDepartment = "Ophthalmology";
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
         issue.find("spasms") !=string::npos ||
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
      recommendedDepartment = "Orthopedics";
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious injury detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    recommendedDepartment = "Orthopedics";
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
    recommendedDepartment = "Dermatology";
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious skin-related symptoms detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    recommendedDepartment = "Dermatology";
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
{
if (issue.find("difficulty breathing") != string::npos ||
    issue.find("difficulty swallowing") != string::npos ||
    issue.find("severe throat swelling") != string::npos ||
    issue.find("heavy nose bleeding") != string::npos ||
    issue.find("uncontrolled nosebleed") != string::npos||
    issue.find("sudden hearing loss") != string::npos ||
    issue.find("foreign object stuck") != string::npos ||
    issue.find("severe ear bleeding") != string::npos)
{
     recommendedDepartment = "ENT";
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious ENT symptoms detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    recommendedDepartment = "ENT";
    cout << "ENT-related complaint detected. Please consult the ENT department." << endl;
}

}
else if (issue.find("migraine") != string::npos ||
         issue.find("numbness") != string::npos ||
         issue.find("tingling") != string::npos ||
         issue.find("nerve pain") != string::npos ||
         issue.find("tremor") != string::npos ||
         issue.find("memory loss") != string::npos ||
         issue.find("balance problem") != string::npos ||
         issue.find("neurological problem") != string::npos ||
         issue.find("sudden weakness on one side") != string::npos ||
         issue.find("sudden confusion") != string::npos ||
         issue.find("seizure") != string::npos ||
         issue.find("sudden loss of balance") != string::npos ||
         issue.find("sudden difficulty speaking") != string::npos ||
         issue.find("sudden vision loss") != string::npos)
{
    if (issue.find("sudden weakness on one side") != string::npos ||
        issue.find("sudden confusion") != string::npos ||
        issue.find("seizure") != string::npos ||
        issue.find("sudden loss of balance") != string::npos ||
        issue.find("sudden difficulty speaking") != string::npos ||
        issue.find("sudden vision loss") != string::npos)
    {
        recommendedDepartment = "Neurology";
        cout << "!! EMERGENCY ALERT !!" << endl;
        cout << "Potentially serious neurological symptoms detected." << endl;
        cout << "Please arrange immediate medical assessment." << endl;
    }
    else
    {
        recommendedDepartment = "Neurology";
        cout << "Neurology-related complaint detected." << endl;
        cout << "Please consult the Neurology department." << endl;
    }


}
else if (issue.find("acidity") != string::npos ||
         issue.find("heartburn") != string::npos ||
         issue.find("indigestion") != string::npos ||
         issue.find("constipation") != string::npos ||
         issue.find("diarrhea") != string::npos ||
         issue.find("abdominal pain") != string::npos ||
         issue.find("stomach cramps") != string::npos ||
         issue.find("bloating") != string::npos ||
         issue.find("gastric problem") != string::npos ||
         issue.find("acid reflux") != string::npos ||
         issue.find("digestive problem") != string::npos ||
         issue.find("ulcer") != string::npos)
{
   if (issue.find("vomiting blood") != string::npos ||
    issue.find("blood in stool") != string::npos ||
    issue.find("black stool") != string::npos ||
    issue.find("severe abdominal pain") != string::npos ||
    issue.find("severe stomach pain") != string::npos ||
    issue.find("vomiting continuously") != string::npos ||
    issue.find("severe dehydration") != string::npos ||
    issue.find("swollen abdomen") != string::npos ||
    issue.find("abdominal bleeding") != string::npos)
{
    recommendedDepartment = "Gastroenterology";
    cout << "!! EMERGENCY ALERT !!" << endl;
    cout << "Potentially serious digestive symptoms detected." << endl;
    cout << "Please arrange immediate medical assessment." << endl;
}
else
{
    recommendedDepartment = "Gastroenterology";
    cout << "Digestive-related complaint detected. Please consult the Gastroenterology department." << endl;

}
}
else if (issue.find("kidney stone") != string::npos ||
         issue.find("kidney pain") != string::npos ||
         issue.find("urine problem") != string::npos ||
         issue.find("urination problem") != string::npos ||
         issue.find("burning urination") != string::npos ||
         issue.find("frequent urination") != string::npos ||
         issue.find("blood in urine") != string::npos ||
         issue.find("bladder pain") != string::npos ||
         issue.find("urinary infection") != string::npos ||
         issue.find("difficulty urinating") != string::npos ||
         issue.find("unable to urinate") != string::npos ||
         issue.find("severe kidney pain") != string::npos)
{
    if (issue.find("unable to urinate") != string::npos ||
        issue.find("severe kidney pain") != string::npos ||
        issue.find("heavy blood in urine") != string::npos ||
        issue.find("high fever with chills") != string::npos ||     
        issue.find("severe abdominal pain") != string::npos ||
        issue.find("blood clots in urine") != string::npos )
    {
        recommendedDepartment = "Urology";
        cout << "!! EMERGENCY ALERT !!" << endl;
        cout << "Potentially serious urinary symptoms detected." << endl;
        cout << "Please arrange immediate medical assessment." << endl;
    }
    else
    {
        recommendedDepartment = "Urology";
        cout << "Urology-related complaint detected." << endl;
        cout << "Please consult the Urology department." << endl;
    }
}
    else if (issue.find("anxiety") != string::npos ||
         issue.find("depression") != string::npos ||
         issue.find("stress") != string::npos ||
         issue.find("panic attack") != string::npos ||
         issue.find("sleep problem") != string::npos ||
         issue.find("insomnia") != string::npos ||
         issue.find("mood swings") != string::npos ||
         issue.find("excessive fear") != string::npos ||
         issue.find("emotional distress") != string::npos ||
         issue.find("mental health problem") != string::npos ||
         issue.find("hallucinations") != string::npos ||
         issue.find("suicidal thoughts") != string::npos ||
         issue.find("self harm") != string::npos)
{
    if (issue.find("suicidal thoughts") != string::npos ||
        issue.find("self harm") != string::npos ||
        issue.find("hearing voices telling me to hurt myself") != string::npos ||
        issue.find("severe mental distress") != string::npos)
    {
        recommendedDepartment = "Psychiatry";
        cout << "!! URGENT MENTAL HEALTH ALERT !!" << endl;
        cout << "Patient may require immediate mental health support." << endl;
        cout << "Please arrange urgent professional assessment." << endl;
    }
    else
    {
        recommendedDepartment = "Psychiatry";
        cout << "Mental health-related complaint detected." << endl;
        cout << "Please consult the Psychiatry department." << endl;
    }
}
    else if (issue.find("menstrual pain") != string::npos ||
         issue.find("period pain") != string::npos ||
         issue.find("irregular periods") != string::npos ||
         issue.find("missed periods") != string::npos ||
         issue.find("heavy menstrual bleeding") != string::npos ||
         issue.find("vaginal infection") != string::npos ||
         issue.find("pelvic pain") != string::npos ||
         issue.find("ovarian cyst") != string::npos ||
         issue.find("menopause") != string::npos ||
         issue.find("pregnancy-related problem") != string::npos ||
         issue.find("abnormal vaginal discharge") != string::npos ||
         issue.find("vaginal bleeding") != string::npos)
{
    if (issue.find("heavy menstrual bleeding") != string::npos ||
        issue.find("severe pelvic pain") != string::npos ||
        issue.find("heavy vaginal bleeding") != string::npos ||
        issue.find("severe bleeding during pregnancy") != string::npos ||
        issue.find("pregnancy with severe abdominal pain") != string::npos)
    {
        recommendedDepartment = "Gynecology";
        cout << "!! EMERGENCY ALERT !!" << endl;
        cout << "Potentially serious gynecological symptoms detected." << endl;
        cout << "Please arrange immediate medical assessment." << endl;
    }
    else
    {
        recommendedDepartment = "Gynecology";
        cout << "Gynecology-related complaint detected." << endl;
        cout << "Please consult the Gynecology department." << endl;
    }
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
        issue.find("seizure") != string::npos ||
        issue.find("stroke symptoms") != string::npos ||
        issue.find("severe bleeding") != string::npos ||
        issue.find("severe dehydration") != string::npos ||
        issue.find("confusion") != string::npos ||
        issue.find("severe headache") != string::npos)
    {
        recommendedDepartment = "General Medicine";
        cout << "!! EMERGENCY ALERT !!" << endl;
        cout << "Potentially serious symptoms detected." << endl;
        cout << "Please arrange immediate medical assessment." << endl;
    }
    else
    {
        recommendedDepartment = "General Medicine";
        cout << "General health complaint detected." << endl;
        cout << "Please consult the General Medicine department." << endl;
    }
}
else
{
    cout << "Unable to identify the appropriate department." << endl;
    cout << "Please refer the patient for manual assessment." << endl;
}

cout<<endl;

cout<<"Dear   "<<name<<"Your Information Has Been Successfully Registered In Our System,Wait We Are generating  Your Token"<<endl;


cout<<"Recommended Department: "<<recommendedDepartment<<endl;

cout << "\n--- Receptionist Login ---" << endl;

cout << "Please Enter Your User ID And Password To Login" << endl;

cout << "Please Enter Your ID: ";
cin >> RID;

while(RID != correctRID)
{
    cout << "Invalid ID. Please enter your ID again: ";
    cin >> RID;
}

cout << "Please Enter Your Password: ";
cin >> RPassword;

while(RPassword != correctRPassword)
{
    cout << "Invalid Password. Please enter your password again: ";
    cin >> RPassword;
}
if (RID == correctRID && RPassword == correctRPassword) 
{
    if(patientPending == true)
{
    cout<<"----- Patient Details -------"<<endl;
    cout << "Patient Name: " << name << endl;
    cout << "Patient Age: " << age << endl;
    cout << "Patient Gender: " << gender << endl;
    cout << "Patient Issue: " << issue << endl;
    cout << "Recommended Department: "<< recommendedDepartment << endl;


cout << "\n========== DEPARTMENT REVIEW ==========" << endl;

cout << "1. Confirm Recommended Department" << endl;
cout << "2. Change Department" << endl;

cout << "Enter your choice: ";
cin >> departmentchoice;
while(departmentchoice < 1 || departmentchoice > 2)
{
    cout << "Invalid choice! Please enter a valid option (1 or 2): ";
    cin >> departmentchoice;
}
switch(departmentchoice){
 case 1:
    confirmedDepartment = recommendedDepartment;
   
    break;
 
case 2:

        cout << "\n========== SELECT NEW DEPARTMENT ==========" << endl;

        cout << "1. Cardiology" << endl;
        cout << "2. Dentistry" << endl;
        cout << "3. Ophthalmology" << endl;
        cout << "4. Orthopedics" << endl;
        cout << "5. Dermatology" << endl;
        cout << "6. ENT" << endl;
        cout << "7. Neurology" << endl;
        cout << "8. Gastroenterology" << endl;
        cout << "9. Urology" << endl;
        cout << "10. Psychiatry" << endl;
        cout << "11. Gynecology" << endl;
        cout << "12. General Medicine" << endl;

        cout << "\nEnter Department Number: ";
        cin >> departmentchoice;
while(departmentchoice < 1 || departmentchoice > 12)
        {
            cout << "Invalid Department Choice! Please enter a valid department number: ";
            cin >> departmentchoice;
        }
        switch(departmentchoice)
        {
            case 1:
                confirmedDepartment = "Cardiology";
                break;

            case 2:
                confirmedDepartment = "Dentistry";
                break;

            case 3:
                confirmedDepartment = "Ophthalmology";
                break;

            case 4:
                confirmedDepartment = "Orthopedics";
                break;

            case 5:
                confirmedDepartment = "Dermatology";
                break;

            case 6:
                confirmedDepartment = "ENT";
                break;

            case 7:
                confirmedDepartment = "Neurology";
                break;

            case 8:
                confirmedDepartment = "Gastroenterology";
                break;

            case 9:
                confirmedDepartment = "Urology";
                break;

            case 10:
                confirmedDepartment = "Psychiatry";
                break;

            case 11:
                confirmedDepartment = "Gynecology";
                break;

            case 12:
                confirmedDepartment = "General Medicine";
                break;

            default:
                cout << "Invalid Department Choice!" << endl;
                break;
        }

        if(departmentchoice >= 1 && departmentchoice <= 12)
        {
            cout << "\nDepartment Changed Successfully!" << endl;
            cout << "Confirmed Department: "
                 << confirmedDepartment << endl;
if(confirmedDepartment == "Cardiology")
{
    cardiologytoken++;
    patienttoken = cardiologytoken;
}
else if(confirmedDepartment == "Dentistry")
{
    dentistrytoken++;
    patienttoken = dentistrytoken;
}
else if(confirmedDepartment == "Ophthalmology")
{
    ophthalmologytoken++;
    patienttoken = ophthalmologytoken;
}
else if(confirmedDepartment == "Orthopedics")
{
    orthopedicstoken++;
    patienttoken = orthopedicstoken;
}
else if(confirmedDepartment == "Dermatology")
{
    dermatologytoken++;
    patienttoken = dermatologytoken;
}
else if(confirmedDepartment == "ENT")
{
    enttoken++;
    patienttoken = enttoken;
}
else if(confirmedDepartment == "Neurology")
{
    neurologytoken++;
    patienttoken = neurologytoken;
}
else if(confirmedDepartment == "Gastroenterology")
{
    gastroenterologytoken++;
    patienttoken = gastroenterologytoken;
}
else if(confirmedDepartment == "Urology")
{
    urologytoken++;
    patienttoken = urologytoken;
}
else if(confirmedDepartment == "Psychiatry")
{
    psychiatrytoken++;
    patienttoken = psychiatrytoken;
}
else if(confirmedDepartment == "Gynecology")
{
    gynecologytoken++;
    patienttoken = gynecologytoken;
}
else if(confirmedDepartment == "General Medicine")
{
    generalmedicinetoken++;
    patienttoken = generalmedicinetoken;
}
        }
        break;
}
}
else
{
    cout << "No pending patient found." << endl;
}
patientcounter++;
visitcounter++;

patientid = "P" + to_string(patientcounter);
visitid = "V" + to_string(visitcounter);
}
cout << "\n========== PATIENT TOKEN ==========" << endl;
cout << "Patient ID: " << patientid << endl;
cout << "Visit ID: " << visitid << endl;
cout << "Department: " << confirmedDepartment << endl;
cout << "Your Token Number: " << patienttoken << endl;



return 0;
}








