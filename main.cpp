#include <iostream>
#include<fstream>
#include<limits>
using namespace std;
struct pationt {
string id,data;
string address,name;
char sex;
int age,phn;
struct pationt *next;
struct pationt *prev;
};
struct pationt *start=NULL;
struct pationt *tail=NULL;
//function for input node in the begining
void exception_handle(){
    cin.clear();
cin.ignore(numeric_limits<streamsize>::max(),'\n');
}
bool isValidName(const string& name) {
    if (name.empty()) {
        return false; // Empty name is invalid
    }
    for (char c : name) {
        if (!isalpha(c) && !isspace(c)) {
            return false; // Non-alphabetic and non-space character found
        }
    }
    return true;
}
void insert_in_the_begining(){
    struct pationt *temp;
    string id;
    string n,add;
    char sex;
    int age;int phn;
    cout<<"Enter patient first name Please:";
      // getline(cin.ignore(),n);
cin.ignore();
    getline(cin, n);
    while (!isValidName(n)) {
        cout << "Invalid name. Please enter a valid name : ";
        getline(cin, n);
    }
           while(true){
                        cout<<"Enter pationt age:";
       if(cin>>age){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }
    cout<<"Enter patient Id please:";
    getline(cin.ignore(),id);
    cout<<"Enter pationt Address:";
   getline(cin.ignore(),add);
    cout<<"Enter pationt Phone Number(only 10 digit):+251 ";
            while(true){
       if(cin>>phn){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }

    do{
    cout<<"Enter patient Sex:";
      cin>>sex;
    /* switch(sex){
  case 'm':
      break;
    case 'f':cout<<" "<<endl;
    break;
    case 'M':
        break;
        case 'F':cout<<" "<<endl;
      break;
      default : cout<<"\tERROR!!! PLEASE ENTER (M/m||F/f) "<<endl;

      }*/
    }
    while(sex!='m'&&sex!='f'&&sex!='M'&&sex!='F');
cout<<"invalid input"<<endl;

temp=new pationt;
temp->id=id;
temp->name=n;
temp->age=age;
temp->address=add;
temp->phn=phn;
temp->sex=sex;
temp->next=NULL;
temp->prev=NULL;
if(start==NULL){
    start=tail=temp;
}
else{
temp->next=start;
start->prev=temp;
temp->prev=NULL;
start=temp;
}
}
void insert_at_the_end(){
//function for input a nude in the lasvoid insert_at_the_end){
   struct pationt *temp;
    string id;
    string n,add;
    char sex;int age,phn;
    cout<<"Enter patient first name Please:";
      // getline(cin.ignore(),n);
cin.ignore();
    getline(cin, n);

    while (!isValidName(n)) {
        cout << "Invalid name. Please enter a valid name (letters and spaces only): ";
        getline(cin, n);
    }

                   while(true){
           cout<<"Enter patient age please:";
       if(cin>>age){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }
    cout<<"Enter patient Id please:";
    getline(cin.ignore(),id);
    cout<<"Enter pationt Address:";
   getline(cin.ignore(),add);
    while(true){
    cout<<"Enter pationt Phone Number(only 10 digit):+251 ";

       if(cin>>phn){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }
  //getline(cin.ignore(),phn);

    do{
    cout<<"Enter patient Sex:";
      cin>>sex;
     switch(sex){
  case 'm':
      break;
    case 'f':cout<<" "<<endl;
    break;
    case 'M':
        break;
        case 'F':cout<<" "<<endl;
      break;
      default : cout<<"\tERROR!!! PLEASE ENTER (M/m||F/f) "<<endl;

      }
    }
    while(sex!='m'&&sex!='f'&&sex!='M'&&sex!='F');


temp=new pationt;
temp->id=id;
temp->name=n;
temp->age=age;
temp->address=add;
temp->phn=phn;
temp->sex=sex;
temp->next=NULL;
temp->prev=NULL;
if(start==NULL){
    start=tail=temp;
}
else{
    tail->next=temp;
    temp->prev=tail;
    tail=temp;
}
}
//function for display a nods begin from first one
void display_forward(){
if(start==NULL){
    cout<<"the list is empty"<<endl;
}
else{
    struct pationt *dsf;
    int t=0;
    dsf=start;
    while(dsf!=NULL){
            t++;
              cout<<"Name:"<<dsf->name<<endl;
              cout<<"Age:"<<dsf->age<<endl;
      cout<<"id:"<<dsf->id<<endl;
        cout<<"Address:"<<dsf->address<<endl;
          cout<<"Phone number:"<<dsf->phn<<endl;
        cout<<"Sex:"<<dsf->sex<<endl;
          cout<<"****************"<<endl;
        dsf=dsf->next;
    }
        cout<<"Total Registerd Pationts:"<<t<<endl;
}
}
//function for delete the first one
void delete_from_first(){
if(start==NULL){
    cout<<"The List is Empty"<<endl;
}
else if(start->next==NULL){
         start=NULL;
 cout<<"DELETED"<<endl;
}
else{
struct pationt *dl;
dl=start;
start=start->next;
start->prev=NULL;
delete dl;
}
}

void delete_from_end(){
if(start==NULL){
      cout<<"The List is Empty"<<endl;
}
else if(start->next==NULL){
     start=NULL;
    cout<<"DELETED "<<endl;
}
else{
    struct pationt *dle;
    dle=tail;
    tail=tail->prev;
    tail->next=NULL;
    delete dle;
}
}
void display_backward (){
if(start==NULL){
      cout<<"the list is empty"<<endl;
}
else{
        int t=0;
    struct pationt *dsb;
    dsb=tail;
    while(dsb!=NULL){
        t++;
           cout<<"Name:"<<dsb->name<<endl;
           cout<<"Age:"<<dsb->age<<endl;
      cout<<"id:"<<dsb->id<<endl;
        cout<<"Address:"<<dsb->address<<endl;
          cout<<"Phone number:"<<dsb->phn<<endl;
        cout<<"Sex:"<<dsb->sex<<endl;
          cout<<"****************"<<endl;
        dsb=dsb->prev;
    }
    cout<<"Total Registerd Pationts:"<<t<<endl;
}
}


 void addmorebeg(){
    char ch;
    do{
       cout<<"/t DO YOU WANT TO ADD MORE...(TO ADD PRESS 'y/Y')(TO DECLINE PRESS 'N/n')"<<endl;
        cin>>ch;
    switch(ch){
case 'y':insert_in_the_begining();
break;
 case 'Y':insert_in_the_begining();
    break;
    case 'n':
    case 'N': cout <<"REDIRECTING TO HOME PAGE"<<endl;
   break;
    default : cout<<"404:error found"<<endl;

    }
    }
   while(ch!='N'&&ch!='n');
}
void addmorelast(){
    char ch;
    do{
       cout<<"/t DO YOU WANT TO ADD MORE...(TO ADD PRESS 'Y')(TO DECLINE PRESS 'n')"<<endl;
        cin>>ch;
    switch(ch){
case 'y':insert_at_the_end();
break;
 case 'Y':insert_at_the_end();
    break;
    case 'n':
    case 'N': cout <<"REDIRECTING TO HOME PAGE"<<endl;
break;
    default : cout<<"404:error found"<<endl;

    }
    }
   while(ch!='n'&&ch!='N');
}
//function for imput node after spesfic node
void insert_in_the_right_of_spesfic() {
    string id;
    cout<<"enter id:";
    cin>>id;
    if (start == nullptr) {
        std::cout << "List is empty. Cannot insert before a specific value." << std::endl;
        return;
    }

   struct pationt* temp = start;
    while (temp != NULL) {
        if (temp->id==id) {
            // Found the patient with the existing ID
         struct   pationt* temp2 = new pationt; // Allocate a new node
           string id;
    string n,add;
    char sex;int phn,age;
    cout<<"Enter pationt first name Please:";
    getline(cin.ignore(),n);
         while(true){
            cout<<"Enter pationt age:";
       if(cin>>age){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }
    cout<<"Enter pationt Id please:";
    cin>>id;
    cout<<"Enter pationt Address:";
 cin>>add;
    cout<<"Enter pationt Phone Number(only 10 digit):+251";
    cin>>phn;
       do{
    cout<<"Enter patient Sex:";
      cin>>sex;
     switch(sex){
  case 'm':
      break;
    case 'f':cout<<" "<<endl;
    break;
    case 'M':
        break;
        case 'F':cout<<" "<<endl;
      break;
      default : cout<<"\tERROR!!! PLEASE ENTER (M/m||F/f) "<<endl;

      }
    }
    while(sex!='m'&&sex!='f'&&sex!='M'&&sex!='F');

temp2=new pationt;
temp2->id=id;
temp2->name=n;
temp2->age = age;
temp2->address=add;
temp2->phn=phn;
temp2->sex=sex;
temp2->next=NULL;
temp2->prev=NULL;

            // Case 1: Inserting at the beginning of the list
            if (temp->prev == NULL) {
                temp2->next = temp;
                temp->prev = temp2;
                start = temp2; // Update start
            } else {
                // Case 2: Inserting in the middle of the list
                temp2->next = temp;
              temp2->prev = temp->prev;
                temp->prev->next = temp2;
                temp->prev = temp2;
            }

            cout << "New patient inserted to the left successfully"<<endl;
            return; // Insertion successful, exit the function
        }
       temp = temp->next;
    }

    // If the existing value is not found
    cout << "Patient with ID " << id<< " not found in the list." << endl;
}
void  insert_in_the_Left_of_spesfic() {
    string id;
    cout << "Enter patient id : ";
    cin >> id;

    // If the list is empty
    if (start == NULL) {
        cout << "List is empty. Cannot insert right." << endl;
        return;
    }

    struct pationt* temp = start;
    // Traverse the list to find the node with the specified name
    while (temp != nullptr) {
        if (temp->id == id) {
            // Allocate memory for the new node
            struct pationt* newNode = new pationt;
            string id, n, add;
            char sex;
            int phn,age;

            cout << "Enter patient first name: ";
            getline(cin.ignore(), n);
                 while(true){
                        cout<<"Enter pationt age:";
       if(cin>>age){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }
            cout << "Enter patient ID please: ";
            getline(cin.ignore(), id);
            cout << "Enter patient Address: ";
           getline(cin.ignore(), add);
            cout << "Enter patient Phone Number(only 10 digit): +251 ";
            cin >> phn;

            do {
                cout << "Enter patient Sex (M/m or F/f): ";
                cin >> sex;
            /*  switch(sex){
  case 'm':
      break;
    case 'f':cout<<" "<<endl;
    break;
    case 'M':
        break;
        case 'F':cout<<" "<<endl;
      break;
      default : cout<<"\tERROR!!! PLEASE ENTER (M/m||F/f) "<<endl;

      }*/
    }
    while(sex!='m'&&sex!='f'&&sex!='M'&&sex!='F');

            // Set the fields of the new node
            newNode->id = id;
            newNode->name = n;
             newNode->age= age;
            newNode->address = add;
            newNode->phn = phn;
            newNode->sex = sex;
            newNode->next = nullptr;
            newNode->prev = temp;


            if (temp->next == nullptr) {
                temp->next = newNode;
                tail = newNode;
            } else {

                newNode->next = temp->next;
                temp->next->prev = newNode;
                temp->next = newNode;
            }

            cout << "New patient inserted to the right successfully"<< endl;
            return;
        }
        temp = temp->next;
    }


    cout << "Patient with name " << id << " not found in the list." << endl;
}


//function for searche
void searche(){
string x;
cout<<"Enter pationt ID to search:";
cin>>x;
if(start==NULL){
cout<<"The list is empty!"<<endl;
}
else{
    struct pationt *s;
    s=start;
    while(s!=NULL){
      if(s->id==x){
        cout<<"THE PATIONT IS FOUND"<<endl;
        cout<<"Name:"<<s->name<<endl;
      cout<<"id:"<<s->id<<endl;
        cout<<"Address:"<<s->address<<endl;
          cout<<"Phone number:"<<s->phn<<endl;
        cout<<"Sex:"<<s->sex<<endl;
        return ;
      }
s=s->next;
    }
        cout<<"THERE IS NO PATIONT WITH THIS NAME"<<endl;

    }
}


void save_to_file(){
ofstream outfile("patientes.txt",ios::app);
if(!outfile){
    cout<<"error to open file"<<endl;
}
pationt *temp;
temp=start;
while(temp!=NULL){
     outfile<<"Name:"<<temp->name<<endl;
     outfile<<"id:"<<temp->id<<endl;
      outfile<<"age:"<<temp->age<<endl;
     outfile<<"Address:"<<temp->address<<endl;
     outfile<<"Phone number:"<<temp->phn<<endl;
     outfile<<"Sex:"<<temp->sex<<endl;
     outfile<<"\t\t*****************************************"<<endl;
        temp=temp->next;
}
cout<<"\t\tFILE SAVED"<<endl;
outfile.close();
}
void loadFromFile() {
    ifstream infile("patientes.txt");
    if (!infile) {
        cout << "No saved data found." << endl;
        return;
    }
    string line;
    while (getline(infile, line)) {
        cout << line << endl;  // or parse and recreate patient nodes
    }
}

int main()
{


    while(1){
        cout<<"\t\t*****************************************"<<endl;
        cout<<"\t\tWELCOME TO PATIENT REGISTRATION SERVICE"<<endl;
        cout<<"\t\t*****************************************"<<endl;
         cout<<"       "<<endl;
         cout<<"\t\t\t ENTER YOUR CHOOISE"<<endl;
           cout<<"   "<<endl;
        cout<<"\t-> press 1 for priority need patients"<<endl;
        cout<<"\t-> press 2 for normal need patients"<<endl;
        cout<<"\t-> press 3 for view patients from priority to late register"<<endl;
        cout<<"\t-> press 4 for view patients from late register to first one"<<endl;
        cout<<"\t-> press 5 to remove first registered patient"<<endl;
        cout<<"\t-> press 6 to remove the last registered patient"<<endl;
                cout<<"\t-> press 7 to save the data "<<endl;
                 cout<<"\t-> press 8 to searche pationt"<<endl;
 cout<<"\t-> press 9 to add patient in the right of specific patient"<<endl;
 cout<<"\t-> press 10 to add patient in the left of specific patient"<<endl;
 cout<<"\t-> press 11 load data from file"<<endl;
         cout<<"\t-> press 12 developers detail"<<endl;
          cout<<"\t-> press 13 Exit"<<endl;
            int ch;
            while(true){
            cout<<"PLEASE ENTER YOUR CHOISE:";
       if(cin>>ch){
       break;
            }
       else{
        cout<<"INVALID INPUT:"<<endl;
        exception_handle();
       }
       }
  system("cls");
        switch(ch){
    case 1:
        insert_in_the_begining();
        addmorebeg();
        break;
    case 2:
        insert_at_the_end();
        addmorelast();
        break;
      display_forward();
        break;
    case 4:
        display_backward();
        break;
    case 5:
        delete_from_first();
        break;
    case 6:
        delete_from_end();
        break;
    case 7:
        save_to_file();
        break;
        case 8:
       searche();
        break;
      case 9:
       insert_in_the_Left_of_spesfic();
        break;
    case 10:
         insert_in_the_right_of_spesfic();
        break;

  case 11:
    loadFromFile();
        break;

       case 12:
        cout<<"\t\t\t*THANKS FOR USING OUR SYSTEM*"<<endl;
    cout<<"\t\t*SOFTWARE ENGINEERING DSA GROUP ASSIGNMENT*"<<endl;
         cout<<"\t\t     "<<endl;
    cout<<"\tName                   id"<<endl;
    cout<<"\t1,Robel Dereje.........RMD2085"<<endl;
    cout<<"\t2,Solomon Geta.........DDU1600673"<<endl;
    cout<<"\t3,Merekat Dawit........DDU1600550"<<endl;
    cout<<"\t4,Wintanay Fassil......DDU1501740"<<endl;
    cout<<"\t5,Tsion Tola...........RMD2466"<<endl;
    cout<<"\t\t     "<<endl;
    cout<<"\t\t*************************"<<endl;

  break;
        case 13:
            cout<<"\t\t\t*THANKS FOR USING OUR SYSTEM*"<<endl;
    cout<<"\t\t*SOFTWARE ENGINEERING DSA GROUP ASSIGNMENT*"<<endl;
         cout<<"\t\t     "<<endl;
    cout<<"\tName                   id"<<endl;
    cout<<"\t1,Robel Dereje.........RMD2085"<<endl;
    cout<<"\t2,Solomon Geta.........DDU1600673"<<endl;
    cout<<"\t3,Merekat Dawit........DDU1600550"<<endl;
    cout<<"\t4,Wintanay Fassil......DDU1501740"<<endl;
    cout<<"\t5,Tsion Tola...........RMD2466"<<endl;
    cout<<"\t\t     "<<endl;
    cout<<"\t\t*************************"<<endl;
            cout<<"\t\t# PRESS ANY KEY TO EXIT #"<<endl;
        exit(1);
        break;
    default  :cout<<"ERROR"<<endl;
        }
}

    return 0;
}

