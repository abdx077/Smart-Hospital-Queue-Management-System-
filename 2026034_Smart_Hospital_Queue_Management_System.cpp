#include <iostream>
#include <string>
#include <cctype>
#include <fstream>
#include <iomanip>
using namespace std;



void adddoctor(string doctornames[], string doctorids[],
               string doctorpasswords[], string doctordepartments[],
               int &totaldoctors)
{
    if(totaldoctors >= 100)
    {
        cout << "\nDoctor Limit Reached!" << endl;
        return;
    }

    cout << "\n========== ADD NEW DOCTOR ==========" << endl;

    string newname, newid, newpassword;
    int duplicate = 0;

    cout << "Enter Doctor Name: ";
    cin.ignore();
    getline(cin, newname);

    cout << "Enter Doctor ID: ";
    cin >> newid;

    for(int i = 0; i < totaldoctors; i++)
    {
        if(doctorids[i] == newid)
        {
            duplicate = 1;
            break;
        }
    }

    if(duplicate == 1)
    {
        cout << "\nThis Doctor ID Already Exists!" << endl;
        return;
    }

    cout << "Enter Doctor Password: ";
    cin >> newpassword;

    cout << "\nSelect Department:" << endl;
    cout << "1. Cardiology\n2. Dentistry\n3. Ophthalmology\n";
    cout << "4. Orthopedics\n5. Dermatology\n6. ENT\n";
    cout << "7. Neurology\n8. Gastroenterology\n9. Urology\n";
    cout << "10. Psychiatry\n11. Gynecology\n12. General Medicine\n";

    int departmentchoice;
    string newdepartment = "";

    cout << "\nEnter Department Number: ";
    cin >> departmentchoice;

    switch(departmentchoice)
    {
        case 1: newdepartment = "Cardiology"; break;
        case 2: newdepartment = "Dentistry"; break;
        case 3: newdepartment = "Ophthalmology"; break;
        case 4: newdepartment = "Orthopedics"; break;
        case 5: newdepartment = "Dermatology"; break;
        case 6: newdepartment = "ENT"; break;
        case 7: newdepartment = "Neurology"; break;
        case 8: newdepartment = "Gastroenterology"; break;
        case 9: newdepartment = "Urology"; break;
        case 10: newdepartment = "Psychiatry"; break;
        case 11: newdepartment = "Gynecology"; break;
        case 12: newdepartment = "General Medicine"; break;

        default:
            cout << "\nInvalid Department!" << endl;
            return;
    }

    doctornames[totaldoctors] = newname;
    doctorids[totaldoctors] = newid;
    doctorpasswords[totaldoctors] = newpassword;
    doctordepartments[totaldoctors] = newdepartment;

    totaldoctors++;

    cout << "\nDoctor Added Successfully!" << endl;
}
void viewdoctors(string doctornames[], string doctorids[],
                 string doctordepartments[], int totaldoctors)
{
    cout << "\n========== ALL REGISTERED DOCTORS ==========" << endl;

    if(totaldoctors == 0)
    {
        cout << "\nNo Doctors Registered Yet!" << endl;
        return;
    }

    for(int i = 0; i < totaldoctors; i++)
    {
        cout << "\nDoctor Number: " << i + 1 << endl;
        cout << "Doctor Name: " << doctornames[i] << endl;
        cout << "Doctor ID: " << doctorids[i] << endl;
        cout << "Department: " << doctordepartments[i] << endl;
    }
}

void searchdoctor(string doctornames[], string doctorids[],
                  string doctordepartments[], int totaldoctors)
{
    string searchid;
    int found = -1;

    cout << "\n========== SEARCH DOCTOR ==========" << endl;
    cout << "Enter Doctor ID: ";
    cin >> searchid;

    for(int i = 0; i < totaldoctors; i++)
    {
        if(doctorids[i] == searchid)
        {
            found = i;
            break;
        }
    }

    if(found != -1)
    {
        cout << "\nDoctor Found Successfully!" << endl;
        cout << "Doctor Name: " << doctornames[found] << endl;
        cout << "Doctor ID: " << doctorids[found] << endl;
        cout << "Department: " << doctordepartments[found] << endl;
    }
    else
    {
        cout << "\nDoctor Not Found!" << endl;
    }
}
void updatedoctor(string doctornames[], string doctorids[],
                  string doctorpasswords[], string doctordepartments[],
                  int totaldoctors)
{
    string searchid;
    int found = -1;

    cout << "\n========== UPDATE DOCTOR ==========" << endl;
    cout << "Enter Doctor ID: ";
    cin >> searchid;

    for(int i = 0; i < totaldoctors; i++)
    {
        if(doctorids[i] == searchid)
        {
            found = i;
            break;
        }
    }

    if(found != -1)
    {
        cout << "\nDoctor Found!" << endl;
        cout << "Current Name: " << doctornames[found] << endl;
        cout << "Current Department: " << doctordepartments[found] << endl;

        cin.ignore();

        cout << "\nEnter New Doctor Name: ";
        getline(cin, doctornames[found]);

        cout << "Enter New Password: ";
        cin >> doctorpasswords[found];

        cout << "\nSelect New Department:" << endl;
        cout << "1. Cardiology\n2. Dentistry\n3. Ophthalmology\n";
        cout << "4. Orthopedics\n5. Dermatology\n6. ENT\n";
        cout << "7. Neurology\n8. Gastroenterology\n9. Urology\n";
        cout << "10. Psychiatry\n11. Gynecology\n12. General Medicine\n";

        int choice;
        cout << "\nEnter Department Number: ";
        cin >> choice;

        switch(choice)
        {
            case 1: doctordepartments[found] = "Cardiology"; break;
            case 2: doctordepartments[found] = "Dentistry"; break;
            case 3: doctordepartments[found] = "Ophthalmology"; break;
            case 4: doctordepartments[found] = "Orthopedics"; break;
            case 5: doctordepartments[found] = "Dermatology"; break;
            case 6: doctordepartments[found] = "ENT"; break;
            case 7: doctordepartments[found] = "Neurology"; break;
            case 8: doctordepartments[found] = "Gastroenterology"; break;
            case 9: doctordepartments[found] = "Urology"; break;
            case 10: doctordepartments[found] = "Psychiatry"; break;
            case 11: doctordepartments[found] = "Gynecology"; break;
            case 12: doctordepartments[found] = "General Medicine"; break;

            default:
                cout << "\nInvalid Department Choice!" << endl;
                return;
        }

        cout << "\nDoctor Details Updated Successfully!" << endl;
    }
    else
    {
        cout << "\nDoctor Not Found!" << endl;
    }
}
void removedoctor(string doctornames[], string doctorids[],
                  string doctorpasswords[], string doctordepartments[],
                  int &totaldoctors)
{
    string searchid;
    int found = -1;

    cout << "\n========== REMOVE DOCTOR ==========" << endl;

    cout << "Enter Doctor ID: ";
    cin >> searchid;

    // SEARCH DOCTOR

    for(int i = 0; i < totaldoctors; i++)
    {
        if(doctorids[i] == searchid)
        {
            found = i;
            break;
        }
    }

    if(found != -1)
    {
        // SHIFT RECORDS LEFT

        for(int i = found; i < totaldoctors - 1; i++)
        {
            doctornames[i] = doctornames[i + 1];
            doctorids[i] = doctorids[i + 1];
            doctorpasswords[i] = doctorpasswords[i + 1];
            doctordepartments[i] = doctordepartments[i + 1];
        }

        totaldoctors--;

        cout << "\nDoctor Removed Successfully!" << endl;
    }
    else
    {
        cout << "\nDoctor Not Found!" << endl;
    }
}
void viewqueue(string departments[], string visitdepartments[],
               string visitstatuses[], int totalvisits,
               int averageconsultationtime)
{
    cout << "\n========== DEPARTMENT QUEUE STATUS ==========" << endl;

    for(int d = 0; d < 12; d++)
    {
        int waitingcount = 0;

        for(int i = 0; i < totalvisits; i++)
        {
            if(visitdepartments[i] == departments[d] &&
               visitstatuses[i] == "Waiting")
            {
                waitingcount++;
            }
        }

        cout << "\nDepartment: " << departments[d] << endl;
        cout << "Waiting Patients: " << waitingcount << endl;
        cout << "Estimated Waiting Time: "
             << waitingcount * averageconsultationtime
             << " minutes" << endl;
    }
}

void viewvisithistory(string visitrecordids[],
                      string visitpatientids[],
                      string patientvisitissues[],
                      string patientvisitdepartments[],
                      int visittokens[],
                      string visitstatuses[],
                      string treatment[],
                      string doctornotes[],
                      string followup[],
                      int totalvisits)
{
    string searchid;
    int found = 0;

    cout << "\n========== PATIENT VISIT HISTORY ==========" << endl;

    cout << "Enter Patient ID: ";
    cin >> searchid;

    cout << "\n========== PREVIOUS VISITS ==========" << endl;

    for(int i = 0; i < totalvisits; i++)
    {
        if(visitpatientids[i] == searchid)
        {
            found = 1;

            cout << "\nVisit ID: " << visitrecordids[i] << endl;
            cout << "Complaint: " << patientvisitissues[i] << endl;
            cout << "Department: " << patientvisitdepartments[i] << endl;
            cout << "Token Number: " << visittokens[i] << endl;
            cout << "Status: " << visitstatuses[i] << endl;

            if(visitstatuses[i] == "Completed")
            {
                cout << "\n========== TREATMENT DETAILS ==========" << endl;
                cout << "Treatment: " << treatment[i] << endl;
                cout << "Doctor's Notes: " << doctornotes[i] << endl;
                cout << "Follow-up Required: " << followup[i] << endl;
            }

            cout << "----------------------------------" << endl;
        }
    }

    if(found == 0)
    {
        cout << "\nNo Visit History Found!" << endl;
    }
}

void displaypatientdetails(string *patientnames, string *patientgenders,
                           int *patientages, string *patientissues,
                           string *patientdepartments, string *patientids,
                           int index)
{
    cout << "Patient ID: " << patientids[index] << endl;
    cout << "Patient Name: " << patientnames[index] << endl;
    cout << "Gender: " << patientgenders[index] << endl;
    cout << "Age: " << patientages[index] << endl;
    cout << "Previous Issue: " << patientissues[index] << endl;
    cout << "Previous Department: " << patientdepartments[index] << endl;
} 
void updatepatientage(int *patientages, string *patientids, int totalpatients)
{
    string searchid;
    int newage;
    bool found = false;

    cout << "\nEnter Patient ID: ";
    cin >> searchid;

    for (int i = 0; i < totalpatients; i++)
    {
        if (patientids[i] == searchid)
        {
            cout << "Current Age: " << patientages[i] << endl;

            cout << "Enter New Age: ";
            cin >> newage;

            if (newage > 0 && newage <= 120)
            {
                patientages[i] = newage;

                cout << "\nPatient Age Updated Successfully!" << endl;
            }
            else
            {
                cout << "\nInvalid Age!" << endl;
            }

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nPatient Not Found!" << endl;
    }
}

int searchpatientrecursive(string patientids[], string searchid, int index, int totalpatients)
{
    // Base Case: All registered patients have been checked.
    if(index >= totalpatients)
    {
        return -1;
    }

    // If the current patient ID matches, return its index.
    if(patientids[index] == searchid)
    {
        return index;
    }

    // Recursive Call: Check the next patient.
    return searchpatientrecursive(patientids, searchid, index + 1, totalpatients);
}


// FILE HANDLING: SAVE AND LOAD PATIENT, VISIT, AND DOCTOR RECORDS
void savepatientdata(string patientnames[], string patientgenders[],
                     int patientages[], string patientissues[],
                     string patientdepartments[], string patientstatuses[],
                     string patientids[], int totalpatients,
                     string visitrecordids[], string visitpatientids[],
                     string patientvisitissues[], string patientvisitdepartments[],
                     int visittokens[], string visitstatuses[],
                     string treatment[], string doctornotes[], string followup[],
                     int totalvisits)
{
    ofstream patientfile("patients.txt", ios::out | ios::trunc);
    if(!patientfile.is_open())
    {
        cout << "Could not save patient records!" << endl;
        return;
    }

    patientfile << totalpatients << endl;
    for(int i = 0; i < totalpatients; i++)
    {
        patientfile << quoted(patientnames[i]) << ' '
                    << quoted(patientgenders[i]) << ' '
                    << patientages[i] << ' '
                    << quoted(patientissues[i]) << ' '
                    << quoted(patientdepartments[i]) << ' '
                    << quoted(patientstatuses[i]) << ' '
                    << quoted(patientids[i]) << endl;
    }
    patientfile.close();

    ofstream visitfile("visits.txt", ios::out | ios::trunc);
    if(!visitfile.is_open())
    {
        cout << "Could not save visit records!" << endl;
        return;
    }

    visitfile << totalvisits << endl;
    for(int i = 0; i < totalvisits; i++)
    {
        visitfile << quoted(visitrecordids[i]) << ' '
                  << quoted(visitpatientids[i]) << ' '
                  << quoted(patientvisitissues[i]) << ' '
                  << quoted(patientvisitdepartments[i]) << ' '
                  << visittokens[i] << ' '
                  << quoted(visitstatuses[i]) << ' '
                  << quoted(treatment[i]) << ' '
                  << quoted(doctornotes[i]) << ' '
                  << quoted(followup[i]) << endl;
    }
    visitfile.close();
}

void loadpatientdata(string patientnames[], string patientgenders[],
                     int patientages[], string patientissues[],
                     string patientdepartments[], string patientstatuses[],
                     string patientids[], int &totalpatients,
                     string visitrecordids[], string visitpatientids[],
                     string patientvisitissues[], string patientvisitdepartments[],
                     int visittokens[], string visitstatuses[],
                     string treatment[], string doctornotes[], string followup[],
                     int &totalvisits, int &patientcounter, int &visitcounter)
{
    ifstream patientfile("patients.txt");
    if(patientfile.is_open())
    {
        int savedpatients = 0;
        if(patientfile >> savedpatients)
        {
            if(savedpatients > 100) savedpatients = 100;
            totalpatients = 0;
            for(int i = 0; i < savedpatients; i++)
            {
                if(patientfile >> quoted(patientnames[i])
                               >> quoted(patientgenders[i])
                               >> patientages[i]
                               >> quoted(patientissues[i])
                               >> quoted(patientdepartments[i])
                               >> quoted(patientstatuses[i])
                               >> quoted(patientids[i]))
                {
                    totalpatients++;
                    if(patientids[i].length() > 1 && patientids[i][0] == 'P')
                    {
                        int idnumber = stoi(patientids[i].substr(1));
                        if(idnumber > patientcounter) patientcounter = idnumber;
                    }
                }
                else break;
            }
        }
        patientfile.close();
    }

    ifstream visitfile("visits.txt");
    if(visitfile.is_open())
    {
        int savedvisits = 0;
        if(visitfile >> savedvisits)
        {
            if(savedvisits > 100) savedvisits = 100;
            totalvisits = 0;
            for(int i = 0; i < savedvisits; i++)
            {
                if(visitfile >> quoted(visitrecordids[i])
                             >> quoted(visitpatientids[i])
                             >> quoted(patientvisitissues[i])
                             >> quoted(patientvisitdepartments[i])
                             >> visittokens[i]
                             >> quoted(visitstatuses[i])
                             >> quoted(treatment[i])
                             >> quoted(doctornotes[i])
                             >> quoted(followup[i]))
                {
                    totalvisits++;
                    if(visitrecordids[i].length() > 1 && visitrecordids[i][0] == 'V')
                    {
                        int idnumber = stoi(visitrecordids[i].substr(1));
                        if(idnumber > visitcounter) visitcounter = idnumber;
                    }
                }
                else break;
            }
        }
        visitfile.close();
    }
}

void savedoctorrecords(string doctornames[], string doctorids[],
                       string doctorpasswords[], string doctordepartments[],
                       int totaldoctors)
{
    ofstream doctorfile("doctors.txt", ios::out | ios::trunc);
    if(!doctorfile.is_open())
    {
        cout << "Could not save doctor records!" << endl;
        return;
    }

    doctorfile << totaldoctors << endl;
    for(int i = 0; i < totaldoctors; i++)
    {
        doctorfile << quoted(doctornames[i]) << ' '
                   << quoted(doctorids[i]) << ' '
                   << quoted(doctorpasswords[i]) << ' '
                   << quoted(doctordepartments[i]) << endl;
    }
    doctorfile.close();
}

void loaddoctorrecords(string doctornames[], string doctorids[],
                       string doctorpasswords[], string doctordepartments[],
                       int &totaldoctors)
{
    ifstream doctorfile("doctors.txt");
    if(!doctorfile.is_open()) return;

    int saveddoctors = 0;
    if(doctorfile >> saveddoctors)
    {
        if(saveddoctors > 100) saveddoctors = 100;
        totaldoctors = 0;
        for(int i = 0; i < saveddoctors; i++)
        {
            if(doctorfile >> quoted(doctornames[i])
                          >> quoted(doctorids[i])
                          >> quoted(doctorpasswords[i])
                          >> quoted(doctordepartments[i]))
                totaldoctors++;
            else break;
        }
    }
    doctorfile.close();
}


void whatifdoctor(string departments[], string doctordepartments[],
                  int totaldoctors, string visitdepartments[],
                  string visitstatuses[], int totalvisits,
                  int averageconsultationtime)
{
    cout << "\n========== WHAT-IF DOCTOR SIMULATION ==========" << endl;
    cout << "Select Department:" << endl;

    for(int i = 0; i < 12; i++)
        cout << i + 1 << ". " << departments[i] << endl;

    int choice;
    cout << "Enter Department Number: ";
    cin >> choice;

    if(choice < 1 || choice > 12)
    {
        cout << "Invalid Department Choice!" << endl;
        return;
    }

    string selecteddepartment = departments[choice - 1];
    int currentdoctors = 0;
    int waitingcount = 0;

    for(int i = 0; i < totaldoctors; i++)
        if(doctordepartments[i] == selecteddepartment)
            currentdoctors++;

    for(int i = 0; i < totalvisits; i++)
        if(visitdepartments[i] == selecteddepartment &&
           visitstatuses[i] == "Waiting")
            waitingcount++;

    cout << "\nDepartment: " << selecteddepartment << endl;
    cout << "Current Doctors: " << currentdoctors << endl;
    cout << "Waiting Patients: " << waitingcount << endl;

    if(currentdoctors == 0)
    {
        cout << "Current waiting time cannot be estimated because no doctor is registered." << endl;
        cout << "With one additional doctor, estimated waiting time: "
             << waitingcount * averageconsultationtime << " minutes" << endl;
    }
    else
    {
        int currenttime = ((waitingcount + currentdoctors - 1) / currentdoctors)
                          * averageconsultationtime;
        int newtime = ((waitingcount + currentdoctors) / (currentdoctors + 1))
                      * averageconsultationtime;

        cout << "Estimated Waiting Time Now: " << currenttime << " minutes" << endl;
        cout << "Estimated Waiting Time With One More Doctor: "
             << newtime << " minutes" << endl;
        cout << "Estimated Time Saved: " << currenttime - newtime
             << " minutes" << endl;
    }

    cout << "\nSimulation only: no doctor or patient records were changed." << endl;
}

int main()
{
    // WELCOME BANNER (sirf ek baar print hoga)

    cout << "=====================================================================\n";
    cout << "   WELCOME TO SMART HOSPITAL QUEUE MANAGEMENT SYSTEM\n";
    cout << "   Delivering advanced healthcare with a human touch.\n";
    cout << "=====================================================================\n";

int choice, age, departmentchoice;
int visittokens[100];
int totalvisits = 0;

// arrays 
string patientnames[100];
string patientgenders[100];
string patientissues[100];
string patientdepartments[100];
string patientstatuses[100];
string patientids[100];
string patientvisitids[100];
string patientvisitissues[100];
string patientvisitdepartments[100];
string treatment[100];
string doctornotes[100];
string followup[100];

string visitrecordids[100];
string visitpatientids[100];
string visitstatuses[100];

string departments[12] = {
    "Cardiology", "Dentistry", "Ophthalmology", "Orthopedics",
    "Dermatology", "ENT", "Neurology", "Gastroenterology",
    "Urology", "Psychiatry", "Gynecology", "General Medicine"
};


string doctornames[100];
string doctorids[100];
string doctorpasswords[100];
string doctordepartments[100];
doctornames[0] = "Ahmed";
doctorids[0] = "D101";
doctorpasswords[0] = "abc123";
doctordepartments[0] = "Cardiology";

doctornames[1] = "Ali";
doctorids[1] = "D102";
doctorpasswords[1] = "xyz123";
doctordepartments[1] = "Cardiology";
;
       string newissue;
string newdepartment = "";
int newdepartmentchoice;

// DOCTOR RECORDS



int totaldoctors = 2;

int patientages[100];

// DEPARTMENT TOKEN COUNTERS

int ophthalmologytoken = 0;
int orthopedicstoken = 0;
int dermatologytoken = 0;
int enttoken = 0;
int neurologytoken = 0;
int gastroenterologytoken = 0;
int urologytoken = 0;
int psychiatrytoken = 0;
int gynecologytoken = 0;
int generalmedicinetoken = 0;

// PATIENT AND QUEUE VARIABLES

int patientcounter = 1000;
int visitcounter = 1000;
int patienttoken = 0;
int averageconsultationtime = 10;
int waitingpatients = 0;
int estimatedwaitingtime = 0;
int queueposition = 0;
int totalpatients = 0;
// PATIENT DETAILS

string patientid;
string visitid;
string name, gender, issue;
string queuestatus = "Waiting";

// RECEPTIONIST LOGIN

string RID, RPassword;
string correctRID = "123007";
string correctRPassword = "123xyz";

// DOCTOR LOGIN

string did, dpass;
string correctid = "123007";
string correctpass = "123xyz";

// ADMINISTRATION LOGIN

string AID="123007", APassword="123xyz";

// DEPARTMENT DETAILS

string recommendedDepartment = "";
string confirmedDepartment = "";
string doctordepartment = "";

// PATIENT STATUS
bool doctorloggedin = false;
int currentvisit = -1;
bool patientPending = false;
bool running = true;            // STEP 1: main loop ka variable

// LOAD SAVED RECORDS WHEN THE PROGRAM STARTS
loadpatientdata(patientnames, patientgenders, patientages, patientissues,
                patientdepartments, patientstatuses, patientids, totalpatients,
                visitrecordids, visitpatientids, patientvisitissues,
                patientvisitdepartments, visittokens, visitstatuses,
                treatment, doctornotes, followup, totalvisits,
                patientcounter, visitcounter);
loaddoctorrecords(doctornames, doctorids, doctorpasswords,
                  doctordepartments, totaldoctors);

// Restore department token counters from the saved visit records.
for(int i = 0; i < totalvisits; i++)
{
    if(patientvisitdepartments[i] == "Cardiology" && visittokens[i] > patienttoken) patienttoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Dentistry" && visittokens[i] > patienttoken) patienttoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Ophthalmology" && visittokens[i] > ophthalmologytoken) ophthalmologytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Orthopedics" && visittokens[i] > orthopedicstoken) orthopedicstoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Dermatology" && visittokens[i] > dermatologytoken) dermatologytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "ENT" && visittokens[i] > enttoken) enttoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Neurology" && visittokens[i] > neurologytoken) neurologytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Gastroenterology" && visittokens[i] > gastroenterologytoken) gastroenterologytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Urology" && visittokens[i] > urologytoken) urologytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Psychiatry" && visittokens[i] > psychiatrytoken) psychiatrytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "Gynecology" && visittokens[i] > gynecologytoken) gynecologytoken = visittokens[i];
    else if(patientvisitdepartments[i] == "General Medicine" && visittokens[i] > generalmedicinetoken) generalmedicinetoken = visittokens[i];
}

cout << "Saved records loaded: " << totalpatients << " patients, "
     << totalvisits << " visits, and " << totaldoctors << " doctors." << endl;

while(running == true)          // STEP 2: main menu loop shuru
{
    // MAIN MENU
cout << "1. Register As A New Patient" << endl;
cout << "2. Receptionist Login (Old Patient)" << endl;
cout << "3. View Patient Visit History" << endl;
cout << "4. Administration Login" << endl;
cout << "5. Doctor Login" << endl;
cout << "6. Exit" << endl;
cout << "7. View Department Queue Status" << endl;

    cout << "Enter Number: ";
    cin >> choice;

    while(choice < 1 || choice > 7)
    {
        cout << "Please Enter Your Choice Again: ";
        cin >> choice;
    }

    switch(choice)
    {
        case 1:

            cout << "Please Enter Your Full Name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Please Enter Your Gender: ";
            cin >> gender;

            cout << "Please Enter Your Age: ";
            cin >> age;

            cout << "Please Enter What Issue You Are Facing: ";
            cin.ignore();
            getline(cin, issue);

            cout << "\n========== YOUR REGISTRATION DETAILS ==========" << endl;
            cout << "Name: " << name << endl;
            cout << "Gender: " << gender << endl;
            cout << "Age: " << age << endl;
            cout << "Issue: " << issue << endl;

            patientPending = true;

            // CONVERT ISSUE INTO LOWERCASE

            for(size_t i = 0; i < issue.length(); i++)
            {
                issue[i] = tolower(issue[i]);
            }

            break;

     case 2:
{
    // RECEPTIONIST LOGIN FOR OLD PATIENTS
    cout << "\n========== RECEPTIONIST LOGIN ==========" << endl;

    cout << "Please Enter Your User ID: ";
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

    if(RID == correctRID && RPassword == correctRPassword)
    {
        cout << "\nReceptionist Login Successful!" << endl;

        int updatechoice;

        cout << "\nDo you want to update a patient's age?" << endl;
        cout << "1. Yes" << endl;
        cout << "2. No" << endl;
        cout << "Enter your choice: ";
        cin >> updatechoice;

        while(updatechoice < 1 || updatechoice > 2)
        {
            cout << "Invalid Choice! Enter 1 or 2: ";
            cin >> updatechoice;
        }

        if(updatechoice == 1)
        {
            updatepatientage(patientages, patientids, totalpatients);
            savepatientdata(patientnames, patientgenders, patientages, patientissues,
                            patientdepartments, patientstatuses, patientids, totalpatients,
                            visitrecordids, visitpatientids, patientvisitissues,
                            patientvisitdepartments, visittokens, visitstatuses,
                            treatment, doctornotes, followup, totalvisits);
        }
        else
        {
            cout << "\nContinuing to Old Patient Registration..." << endl;
        }
    }

    cout << "\n========== OLD PATIENT REGISTRATION ==========" << endl;
    string oldpatientid;
    int foundpatient = -1;

    cout << "Enter Your Patient ID (e.g. P1001): ";
    cin >> oldpatientid;

    foundpatient = searchpatientrecursive(patientids, oldpatientid, 0, totalpatients);

    if(foundpatient != -1)
    {
        cout << "\nPatient Found Successfully!" << endl;

        // Pointer-based function displays the selected patient's record.
        displaypatientdetails(patientnames, patientgenders, patientages,
                             patientissues, patientdepartments, patientids,
                             foundpatient);

        cin.ignore(10000, '\n');
        cout << "\n========== NEW VISIT REGISTRATION ==========" << endl;
        cout << "Enter Your New Complaint: ";
        getline(cin, newissue);

        cout << "\nSelect Department for New Visit:" << endl;
        cout << "1. Cardiology\n2. Dentistry\n3. Ophthalmology\n4. Orthopedics\n";
        cout << "5. Dermatology\n6. ENT\n7. Neurology\n8. Gastroenterology\n";
        cout << "9. Urology\n10. Psychiatry\n11. Gynecology\n12. General Medicine\n";
        cout << "Enter Department Number: ";
        cin >> newdepartmentchoice;

        while(newdepartmentchoice < 1 || newdepartmentchoice > 12)
        {
            cout << "Invalid Department Choice. Enter 1-12: ";
            cin >> newdepartmentchoice;
        }

        switch(newdepartmentchoice)
        {
            case 1: newdepartment = "Cardiology"; break;
            case 2: newdepartment = "Dentistry"; break;
            case 3: newdepartment = "Ophthalmology"; break;
            case 4: newdepartment = "Orthopedics"; break;
            case 5: newdepartment = "Dermatology"; break;
            case 6: newdepartment = "ENT"; break;
            case 7: newdepartment = "Neurology"; break;
            case 8: newdepartment = "Gastroenterology"; break;
            case 9: newdepartment = "Urology"; break;
            case 10: newdepartment = "Psychiatry"; break;
            case 11: newdepartment = "Gynecology"; break;
            case 12: newdepartment = "General Medicine"; break;
        }

        if(totalvisits >= 100)
        {
            cout << "Visit storage limit reached!" << endl;
        }
        else
        {
            int newtoken = 1;
            for(int i = 0; i < totalvisits; i++)
            {
                if(patientvisitdepartments[i] == newdepartment && visittokens[i] >= newtoken)
                    newtoken = visittokens[i] + 1;
            }

            visitcounter++;
            string newvisitid = "V" + to_string(visitcounter);
            visitrecordids[totalvisits] = newvisitid;
            visitpatientids[totalvisits] = patientids[foundpatient];
            patientvisitissues[totalvisits] = newissue;
            patientvisitdepartments[totalvisits] = newdepartment;
            visittokens[totalvisits] = newtoken;
            visitstatuses[totalvisits] = "Waiting";
            totalvisits++;

            savepatientdata(patientnames, patientgenders, patientages, patientissues,
                            patientdepartments, patientstatuses, patientids, totalpatients,
                            visitrecordids, visitpatientids, patientvisitissues,
                            patientvisitdepartments, visittokens, visitstatuses,
                            treatment, doctornotes, followup, totalvisits);

            cout << "\nNew Visit Registered Successfully!" << endl;
            cout << "Patient ID: " << patientids[foundpatient] << endl;
            cout << "New Visit ID: " << newvisitid << endl;
            cout << "New Complaint: " << newissue << endl;
            cout << "Department: " << newdepartment << endl;
            cout << "New Token: " << newtoken << endl;
            cout << "Patients Ahead: " << newtoken - 1 << endl;
            cout << "Estimated Waiting Time: " << (newtoken - 1) * averageconsultationtime << " minutes" << endl;
            cout << "Status: Waiting" << endl;
        }
    }
    else
        cout << "\nPatient ID Not Found!" << endl;

    break;
}

case 3:
{
    viewvisithistory(visitrecordids,
                     visitpatientids,
                     patientvisitissues,
                     patientvisitdepartments,
                     visittokens,
                     visitstatuses,
                     treatment,
                     doctornotes,
                     followup,
                     totalvisits);

    break;
}

    
case 4:
{
    cout << "\n========== ADMINISTRATION LOGIN ==========" << endl;

    cout << "Please Enter Your ID: ";
    cin >> AID;

    cout << "Please Enter Your Password: ";
    cin >> APassword;

    if(AID == "123007" && APassword == "123xyz")
    {
        cout << "\nAdministration Login Successful!" << endl;

        int adminchoice;

do
{
    cout << "\n========== ADMIN DASHBOARD ==========" << endl;
    cout << "1. Add New Doctor" << endl;
    cout << "2. View All Doctors" << endl;
    cout << "3. Search Doctor" << endl;
    cout << "4. Update Doctor" << endl;
    cout << "5. Remove Doctor" << endl;
    cout << "6. Logout" << endl;
    cout << "7. What-If Doctor Simulation" << endl;

    cout << "\nEnter Your Choice: ";
    cin >> adminchoice;

    switch(adminchoice)
    {
        case 1:
            adddoctor(doctornames, doctorids, doctorpasswords,
                      doctordepartments, totaldoctors);
            break;

        case 2:
            viewdoctors(doctornames, doctorids,
                        doctordepartments, totaldoctors);
            break;

        case 3:
            searchdoctor(doctornames, doctorids,
                         doctordepartments, totaldoctors);
            break;

        case 4:
            updatedoctor(doctornames, doctorids, doctorpasswords,
                         doctordepartments, totaldoctors);
            break;

        case 5:
            removedoctor(doctornames, doctorids, doctorpasswords,
                         doctordepartments, totaldoctors);
            break;

        case 6:
            cout << "\nAdmin Logged Out Successfully!" << endl;
            break;

        case 7:
            whatifdoctor(departments, doctordepartments, totaldoctors,
                         patientvisitdepartments, visitstatuses, totalvisits,
                         averageconsultationtime);
            break;

        default:
            cout << "\nInvalid Choice!" << endl;
    }

    // Keep doctor additions, updates, and removals for the next program run.
    savedoctorrecords(doctornames, doctorids, doctorpasswords,
                      doctordepartments, totaldoctors);

} while(adminchoice != 6);
    }
    else
    {
        cout << "\nInvalid Administration ID or Password!" << endl;
    }

    break;
}
  
case 5:
{
    cout << "\n========== DOCTOR LOGIN ==========" << endl;

    if(totaldoctors == 0)
    {
        cout << "\nNo Doctors Registered Yet!" << endl;
        cout << "Please Ask Administration to Add Doctors." << endl;
        break;
    }

    string loginid, loginpassword;
    int doctorfound = -1;

    cout << "Enter Doctor ID: ";
    cin >> loginid;

    cout << "Enter Password: ";
    cin >> loginpassword;

    // VERIFY DOCTOR LOGIN

    for(int i = 0; i < totaldoctors; i++)
    {
        if(doctorids[i] == loginid &&
           doctorpasswords[i] == loginpassword)
        {
            doctorfound = i;
            break;
        }
    }

    if(doctorfound == -1)
    {
        cout << "\nInvalid Doctor ID or Password!" << endl;
        break;
    }

    // AUTOMATIC DEPARTMENT ASSIGNMENT

    doctordepartment = doctordepartments[doctorfound];

    cout << "\nDoctor Login Successful!" << endl;
    cout << "Welcome Dr. " << doctornames[doctorfound] << endl;
    cout << "Your Department: " << doctordepartment << endl;

    doctorloggedin = true;

    while(doctorloggedin == true)
    {
        int doctorchoice;
        cout << "\n========== DOCTOR DASHBOARD ==========" << endl;
        cout << "Welcome Dr. " << doctornames[doctorfound] << endl;
        cout << "Department: " << doctordepartment << endl;
        cout << "1. View Waiting Patients & Call Patient" << endl;
        cout << "2. View Patient Details" << endl;
        cout << "3. Complete Consultation" << endl;
        cout << "4. Refer Patient" << endl;
        cout << "5. Logout" << endl;
        cout << "Enter your choice: ";
        cin >> doctorchoice;

        switch(doctorchoice)
        {
            case 1:
            {
                cout << "\n========== WAITING PATIENTS ==========" << endl;
                int found = 0;
                for(int i = 0; i < totalvisits; i++)
                {
                    if(patientvisitdepartments[i] == doctordepartment && visitstatuses[i] == "Waiting")
                    {
                        found++;
                        int patientindex = -1;
                        for(int j = 0; j < totalpatients; j++)
                            if(patientids[j] == visitpatientids[i]) { patientindex = j; break; }
                        if(patientindex != -1) cout << "Patient Name: " << patientnames[patientindex] << endl;
                        cout << "Patient ID: " << visitpatientids[i] << endl;
                        cout << "Visit ID: " << visitrecordids[i] << endl;
                        cout << "Token Number: " << visittokens[i] << endl;
                        cout << "Department: " << patientvisitdepartments[i] << endl;
                        cout << "Status: " << visitstatuses[i] << endl;
                    }
                }
                if(found == 0) cout << "No waiting patients in your department." << endl;
                else
                {
                    int calltoken;
                    cout << "Enter Token Number to Call Patient: ";
                    cin >> calltoken;
                    int visitfound = -1;
                    for(int i = 0; i < totalvisits; i++)
                        if(patientvisitdepartments[i] == doctordepartment && visittokens[i] == calltoken && visitstatuses[i] == "Waiting") { visitfound = i; break; }

                    if(visitfound != -1 && currentvisit == -1)
                    {
                        currentvisit = visitfound;
                        visitstatuses[currentvisit] = "Called";
                        int patientindex = -1;
                        for(int j = 0; j < totalpatients; j++)
                            if(patientids[j] == visitpatientids[currentvisit]) { patientindex = j; break; }
                        if(patientindex != -1)
                        {
                            patientstatuses[patientindex] = "Called";
                            cout << "Patient Name: " << patientnames[patientindex] << endl;
                        }
                        cout << "Patient Called Successfully!" << endl;
                        cout << "Visit ID: " << visitrecordids[currentvisit] << endl;
                        cout << "Token Number: " << visittokens[currentvisit] << endl;
                    }
                    else if(currentvisit != -1) cout << "Another patient is already called." << endl;
                    else cout << "Invalid Token Number or Patient Not Waiting." << endl;
                }
                break;
            }
            case 2:
            {
                cout << "\n========== PATIENT DETAILS ==========" << endl;
                if(currentvisit == -1) cout << "No patient is currently called. Please call a patient first." << endl;
                else
                {
                    int patientindex = -1;
                    for(int i = 0; i < totalpatients; i++)
                        if(patientids[i] == visitpatientids[currentvisit]) { patientindex = i; break; }
                    if(patientindex != -1)
                    {
                        cout << "Patient Name: " << patientnames[patientindex] << endl;
                        cout << "Gender: " << patientgenders[patientindex] << endl;
                        cout << "Age: " << patientages[patientindex] << endl;
                    }
                    cout << "Patient ID: " << visitpatientids[currentvisit] << endl;
                    cout << "Visit ID: " << visitrecordids[currentvisit] << endl;
                    cout << "Issue: " << patientvisitissues[currentvisit] << endl;
                    cout << "Department: " << patientvisitdepartments[currentvisit] << endl;
                    cout << "Token Number: " << visittokens[currentvisit] << endl;
                    cout << "Status: " << visitstatuses[currentvisit] << endl;
                }
                break;
            }
           case 3:
{
    cout << "\n========== COMPLETE CONSULTATION ==========" << endl;

    if(currentvisit == -1)
    {
        cout << "No patient is currently called." << endl;
    }
    else
    {
        cout << "Patient ID: " << visitpatientids[currentvisit] << endl;
        cout << "Visit ID: " << visitrecordids[currentvisit] << endl;

        cout << "\n========== ENTER TREATMENT DETAILS ==========" << endl;

        cout << "Enter Treatment Prescribed: ";
        cin.ignore();
        getline(cin, treatment[currentvisit]);

        cout << "Enter Doctor's Notes: ";
        getline(cin, doctornotes[currentvisit]);

        cout << "Is Follow-up Required? (Yes/No): ";
        cin >> followup[currentvisit];

        visitstatuses[currentvisit] = "Completed";

        for(int i = 0; i < totalpatients; i++)
        {
            if(patientids[i] == visitpatientids[currentvisit])
            {
                patientstatuses[i] = "Completed";
            }
        }

        cout << "\n========== CONSULTATION SUMMARY ==========" << endl;
        cout << "Treatment: " << treatment[currentvisit] << endl;
        cout << "Doctor's Notes: " << doctornotes[currentvisit] << endl;
        cout << "Follow-up Required: " << followup[currentvisit] << endl;

        cout << "\nConsultation Completed Successfully!" << endl;
        cout << "Visit Status: Completed" << endl;


        currentvisit = -1;
    }

    break;
}
            case 4:
            {
                cout << "\n========== REFER PATIENT ==========" << endl;
                if(currentvisit == -1) { cout << "No patient is currently called." << endl; break; }
                cout << "1. Cardiology\n2. Dentistry\n3. Ophthalmology\n4. Orthopedics\n5. Dermatology\n6. ENT\n7. Neurology\n8. Gastroenterology\n9. Urology\n10. Psychiatry\n11. Gynecology\n12. General Medicine\n";
                int referchoice; string referdepartment = "";
                cout << "Enter Department Choice: "; cin >> referchoice;
                switch(referchoice)
                {
                    case 1: referdepartment="Cardiology"; break; case 2: referdepartment="Dentistry"; break;
                    case 3: referdepartment="Ophthalmology"; break; case 4: referdepartment="Orthopedics"; break;
                    case 5: referdepartment="Dermatology"; break; case 6: referdepartment="ENT"; break;
                    case 7: referdepartment="Neurology"; break; case 8: referdepartment="Gastroenterology"; break;
                    case 9: referdepartment="Urology"; break; case 10: referdepartment="Psychiatry"; break;
                    case 11: referdepartment="Gynecology"; break; case 12: referdepartment="General Medicine"; break;
                    default: cout << "Invalid Department Choice!" << endl;
                }
                if(referdepartment != "")
                {
                    if(referdepartment == patientvisitdepartments[currentvisit]) cout << "Patient is already assigned to this department." << endl;
                    else
                    {
                        patientvisitdepartments[currentvisit] = referdepartment;
                        int nexttoken = 1;
                        for(int i = 0; i < totalvisits; i++)
                            if(i != currentvisit && patientvisitdepartments[i] == referdepartment && visittokens[i] >= nexttoken) nexttoken = visittokens[i] + 1;
                        visittokens[currentvisit] = nexttoken;
                        visitstatuses[currentvisit] = "Waiting";
                        cout << "Patient Referred Successfully!" << endl;
                        cout << "New Department: " << referdepartment << endl;
                        cout << "New Token: " << nexttoken << endl;
                        currentvisit = -1;
                    }
                }
                break;
            }
            case 5:
                doctorloggedin = false;
                currentvisit = -1;
                cout << "\nDoctor Logged Out Successfully!" << endl;
                break;
            default:
                cout << "Invalid Choice! Please Try Again." << endl;
        }

        savepatientdata(patientnames, patientgenders, patientages, patientissues,
                        patientdepartments, patientstatuses, patientids, totalpatients,
                        visitrecordids, visitpatientids, patientvisitissues,
                        patientvisitdepartments, visittokens, visitstatuses,
                        treatment, doctornotes, followup, totalvisits);
    }

    break;
}

        // STEP 3: EXIT OPTION
        case 6:
        {
            cout << "\nThank You For Using Smart Hospital Queue Management System!" << endl;

            running = false;

            break;
        }

        case 7:
        {
            viewqueue(departments, patientvisitdepartments, visitstatuses,
                      totalvisits, averageconsultationtime);
            break;
        }
    }               // main switch(choice) ka end

    // STEP 4: COMPLAINT DETECTION
    // Ye section sirf newly registered patient ke liye chalta hai.

    if(patientPending == true)
    {
        recommendedDepartment = "";   // purane patient ki department clear karo
        confirmedDepartment = "";      // purane patient ki confirmed department clear karo
        patienttoken = 0;              // purane patient ka token reuse na ho

        // CARDIOLOGY

        if(issue.find("heart") != string::npos ||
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
            recommendedDepartment = "Cardiology";

            cout << "!! URGENT ALERT !!" << endl;
            cout << "Heart/chest-related complaint detected." << endl;
            cout << "Please arrange immediate clinical assessment." << endl;
        }

        // DENTISTRY

        else if(issue.find("tooth") != string::npos ||
                issue.find("teeth") != string::npos ||
                issue.find("gum") != string::npos ||
                issue.find("dental") != string::npos ||
                issue.find("toothache") != string::npos)
        {
            if(issue.find("extreme pain") != string::npos ||
               issue.find("severe pain") != string::npos ||
               issue.find("unbearable") != string::npos)
            {
                recommendedDepartment = "Dentistry";
                cout << "URGENT: Severe dental pain detected." << endl;
                cout << "Please alert the receptionist." << endl;
            }
            else
            {
                recommendedDepartment = "Dentistry";
                cout << "Dental-related complaint detected." << endl;
                cout << "Please consult the Dentistry department." << endl;
            }
        }

        // OPHTHALMOLOGY

        else if(issue.find("eye") != string::npos ||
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
            if(issue.find("severe eye pain") != string::npos ||
               issue.find("sudden vision loss") != string::npos ||
               issue.find("suddenly blind") != string::npos ||
               issue.find("chemical in eye") != string::npos ||
               issue.find("eye injury") != string::npos ||
               issue.find("flashes") != string::npos ||
               issue.find("floaters") != string::npos)
            {
                recommendedDepartment = "Ophthalmology";
                cout << "URGENT: Potentially serious eye symptoms detected." << endl;
                cout << "Please arrange immediate clinical assessment." << endl;
            }
            else
            {
                recommendedDepartment = "Ophthalmology";
                cout << "Eye-related complaint detected." << endl;
                cout << "Please consult the Ophthalmology department." << endl;
            }
        }

        // ORTHOPEDICS

        else if(issue.find("bone") != string::npos ||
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
                issue.find("spasms") != string::npos ||
                issue.find("sprain") != string::npos)
        {
            recommendedDepartment = "Orthopedics";

            if(issue.find("severe injury") != string::npos ||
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
                cout << "Orthopedic complaint detected." << endl;
                cout << "Please consult the Orthopedics department." << endl;
            }
        }

        // DERMATOLOGY

        else if(issue.find("skin") != string::npos ||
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
            recommendedDepartment = "Dermatology";

            if(issue.find("severe allergic reaction") != string::npos ||
               issue.find("face swelling") != string::npos ||
               issue.find("throat swelling") != string::npos ||
               issue.find("rapidly spreading rash") != string::npos ||
               issue.find("skin burns") != string::npos ||
               issue.find("chemical burn") != string::npos ||
               issue.find("severe skin infection") != string::npos)
            {
                cout << "!! EMERGENCY ALERT !!" << endl;
                cout << "Potentially serious skin symptoms detected." << endl;
                cout << "Please arrange immediate medical assessment." << endl;
            }
            else
            {
                cout << "Skin-related complaint detected." << endl;
                cout << "Please consult the Dermatology department." << endl;
            }
        }

        // ENT

        else if(issue.find("earache") != string::npos ||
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
            recommendedDepartment = "ENT";

            if(issue.find("difficulty breathing") != string::npos ||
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
                cout << "ENT-related complaint detected." << endl;
                cout << "Please consult the ENT department." << endl;
            }
        }

        // NEUROLOGY

        else if(issue.find("migraine") != string::npos ||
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
            recommendedDepartment = "Neurology";

            if(issue.find("sudden weakness on one side") != string::npos ||
               issue.find("sudden confusion") != string::npos ||
               issue.find("seizure") != string::npos ||
               issue.find("sudden loss of balance") != string::npos ||
               issue.find("sudden difficulty speaking") != string::npos ||
               issue.find("sudden vision loss") != string::npos)
            {
                cout << "!! EMERGENCY ALERT !!" << endl;
                cout << "Potentially serious neurological symptoms detected." << endl;
                cout << "Please arrange immediate medical assessment." << endl;
            }
            else
            {
                cout << "Neurology-related complaint detected." << endl;
                cout << "Please consult the Neurology department." << endl;
            }
        }

        // GASTROENTEROLOGY

        else if(issue.find("acidity") != string::npos ||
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
            recommendedDepartment = "Gastroenterology";

            if(issue.find("vomiting blood") != string::npos ||
               issue.find("blood in stool") != string::npos ||
               issue.find("black stool") != string::npos ||
               issue.find("severe abdominal pain") != string::npos ||
               issue.find("severe stomach pain") != string::npos ||
               issue.find("vomiting continuously") != string::npos ||
               issue.find("severe dehydration") != string::npos ||
               issue.find("swollen abdomen") != string::npos ||
               issue.find("abdominal bleeding") != string::npos)
            {
                cout << "!! EMERGENCY ALERT !!" << endl;
                cout << "Potentially serious digestive symptoms detected." << endl;
                cout << "Please arrange immediate medical assessment." << endl;
            }
            else
            {
                cout << "Digestive-related complaint detected." << endl;
                cout << "Please consult the Gastroenterology department." << endl;
            }
        }

        // UROLOGY

        else if(issue.find("kidney stone") != string::npos ||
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
            recommendedDepartment = "Urology";

            if(issue.find("unable to urinate") != string::npos ||
               issue.find("severe kidney pain") != string::npos ||
               issue.find("heavy blood in urine") != string::npos ||
               issue.find("high fever with chills") != string::npos ||
               issue.find("severe abdominal pain") != string::npos ||
               issue.find("blood clots in urine") != string::npos)
            {
                cout << "!! EMERGENCY ALERT !!" << endl;
                cout << "Potentially serious urinary symptoms detected." << endl;
                cout << "Please arrange immediate medical assessment." << endl;
            }
            else
            {
                cout << "Urology-related complaint detected." << endl;
                cout << "Please consult the Urology department." << endl;
            }
        }

        // PSYCHIATRY

        else if(issue.find("anxiety") != string::npos ||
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
            recommendedDepartment = "Psychiatry";

            if(issue.find("suicidal thoughts") != string::npos ||
               issue.find("self harm") != string::npos ||
               issue.find("hearing voices telling me to hurt myself") != string::npos ||
               issue.find("severe mental distress") != string::npos)
            {
                cout << "!! URGENT MENTAL HEALTH ALERT !!" << endl;
                cout << "Patient may require immediate mental health support." << endl;
                cout << "Please arrange urgent professional assessment." << endl;
            }
            else
            {
                cout << "Mental health-related complaint detected." << endl;
                cout << "Please consult the Psychiatry department." << endl;
            }
        }

        // GYNECOLOGY

        else if(issue.find("menstrual pain") != string::npos ||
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
            recommendedDepartment = "Gynecology";

            if(issue.find("heavy menstrual bleeding") != string::npos ||
               issue.find("severe pelvic pain") != string::npos ||
               issue.find("heavy vaginal bleeding") != string::npos ||
               issue.find("severe bleeding during pregnancy") != string::npos ||
               issue.find("pregnancy with severe abdominal pain") != string::npos)
            {
                cout << "!! EMERGENCY ALERT !!" << endl;
                cout << "Potentially serious gynecological symptoms detected." << endl;
                cout << "Please arrange immediate medical assessment." << endl;
            }
            else
            {
                cout << "Gynecology-related complaint detected." << endl;
                cout << "Please consult the Gynecology department." << endl;
            }
        }

        // GENERAL MEDICINE

        else if(issue.find("fever") != string::npos ||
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
            recommendedDepartment = "General Medicine";

            if(issue.find("unconscious") != string::npos ||
               issue.find("difficulty breathing") != string::npos ||
               issue.find("severe chest pain") != string::npos ||
               issue.find("seizure") != string::npos ||
               issue.find("stroke symptoms") != string::npos ||
               issue.find("severe bleeding") != string::npos ||
               issue.find("severe dehydration") != string::npos ||
               issue.find("confusion") != string::npos ||
               issue.find("severe headache") != string::npos)
            {
                cout << "!! EMERGENCY ALERT !!" << endl;
                cout << "Potentially serious symptoms detected." << endl;
                cout << "Please arrange immediate medical assessment." << endl;
            }
            else
            {
                cout << "General health complaint detected." << endl;
                cout << "Please consult the General Medicine department." << endl;
            }
        }

        else
        {
            cout << "Unable to identify the appropriate department." << endl;
            cout << "Please refer the patient for manual assessment." << endl;
        }

        cout << endl;

        cout << "Dear " << name << ", your information has been registered." << endl;

        cout << "Recommended Department: "<< recommendedDepartment << endl;

        // RECEPTIONIST LOGIN

        cout << "\n--- RECEPTIONIST LOGIN ---" << endl;

        cout << "Please Enter Your User ID: ";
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

        if(RID == correctRID && RPassword == correctRPassword)
        {
            cout << "\n----- PATIENT DETAILS -----" << endl;
            cout << "Patient Name: " << name << endl;
            cout << "Patient Age: " << age << endl;
            cout << "Patient Gender: " << gender << endl;
            cout << "Patient Issue: " << issue << endl;
            cout << "Recommended Department: "
                 << recommendedDepartment << endl;

            // DEPARTMENT REVIEW

            cout << "\n========== DEPARTMENT REVIEW ==========" << endl;

            if(recommendedDepartment == "")
            {
                cout << "No department was identified automatically." << endl;
                cout << "Receptionist must select a department manually." << endl;
                departmentchoice = 2;  // directly open manual department selection
            }
            else
            {
                cout << "1. Confirm Recommended Department" << endl;
                cout << "2. Change Department" << endl;
                cout << "Enter your choice: ";

                cin >> departmentchoice;

                while(departmentchoice < 1 || departmentchoice > 2)
                {
                    cout << "Invalid choice! Enter 1 or 2: ";
                    cin >> departmentchoice;
                }
            }

            switch(departmentchoice)
            {
                case 1:

                    confirmedDepartment = recommendedDepartment;

                    cout << "Department Confirmed: "
                         << confirmedDepartment << endl;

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
                        cout << "Invalid Department Choice! Try again: ";
                        cin >> departmentchoice;
                    }

                    switch(departmentchoice)
                    {
                        case 1: confirmedDepartment = "Cardiology"; break;
                        case 2: confirmedDepartment = "Dentistry"; break;
                        case 3: confirmedDepartment = "Ophthalmology"; break;
                        case 4: confirmedDepartment = "Orthopedics"; break;
                        case 5: confirmedDepartment = "Dermatology"; break;
                        case 6: confirmedDepartment = "ENT"; break;
                        case 7: confirmedDepartment = "Neurology"; break;
                        case 8: confirmedDepartment = "Gastroenterology"; break;
                        case 9: confirmedDepartment = "Urology"; break;
                        case 10: confirmedDepartment = "Psychiatry"; break;
                        case 11: confirmedDepartment = "Gynecology"; break;
                        case 12: confirmedDepartment = "General Medicine"; break;
                    }

                    cout << "Department Changed Successfully!" << endl;
                    cout << "Confirmed Department: "
                         << confirmedDepartment << endl;

                    break;
            }          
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

            // GENERATE PATIENT AND VISIT IDs

            if(patienttoken > 0)
            {
                patientcounter++;
                visitcounter++;

                patientid = "P" + to_string(patientcounter);
                visitid = "V" + to_string(visitcounter);

                patientnames[totalpatients] = name;
                patientgenders[totalpatients] = gender;
                patientissues[totalpatients] = issue;
                patientages[totalpatients] = age;
patientdepartments[totalpatients] = confirmedDepartment;

patientids[totalpatients] = patientid;
patientvisitids[totalpatients] = visitid;

patientstatuses[totalpatients] = "Waiting";
                if(totalvisits < 100)
                {
                    visitrecordids[totalvisits] = visitid;
                    visitpatientids[totalvisits] = patientid;
                    patientvisitissues[totalvisits] = issue;
                    patientvisitdepartments[totalvisits] = confirmedDepartment;
                    visittokens[totalvisits] = patienttoken;
                    visitstatuses[totalvisits] = "Waiting";
                    totalvisits++;
                }

                totalpatients++;

                savepatientdata(patientnames, patientgenders, patientages, patientissues,
                                patientdepartments, patientstatuses, patientids, totalpatients,
                                visitrecordids, visitpatientids, patientvisitissues,
                                patientvisitdepartments, visittokens, visitstatuses,
                                treatment, doctornotes, followup, totalvisits);

                // WAITING TIME

                waitingpatients = patienttoken - 1;

                estimatedwaitingtime =
                    waitingpatients * averageconsultationtime;

                queueposition = patienttoken;

                // PATIENT TOKEN DISPLAY

                cout << "\n========== PATIENT TOKEN ==========" << endl;

                cout << "Patient ID: " << patientid << endl;
                cout << "Visit ID: " << visitid << endl;
                cout << "Department: " << confirmedDepartment << endl;
                cout << "Your Token Number: " << patienttoken << endl;

                cout << "Estimated Waiting Time: "
                     << estimatedwaitingtime << " minutes" << endl;

                cout << "Your Queue Position: "
                     << queueposition << endl;

                cout << "Queue Status: "
                     << queuestatus << endl;
            }
            else
            {
                cout << "No valid department selected. Token not generated." << endl;
            }
        }   // if(RID == correctRID ...) ka end

        patientPending = false;   // STEP 4: registration complete, flag reset
    }       // if(patientPending == true) ka end

    // main loop ends

savepatientdata(patientnames, patientgenders, patientages, patientissues,
                patientdepartments, patientstatuses, patientids, totalpatients,
                visitrecordids, visitpatientids, patientvisitissues,
                patientvisitdepartments, visittokens, visitstatuses,
                treatment, doctornotes, followup, totalvisits);
savedoctorrecords(doctornames, doctorids, doctorpasswords,
                  doctordepartments, totaldoctors);

return 0;
}