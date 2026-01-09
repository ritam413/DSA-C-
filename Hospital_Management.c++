#include <bits/stdc++.h>
using namespace std;

class Person{
protected:
    string name;
    int age;
public:
    Person(string n,int a):name(n),age(a){}
    virtual void showDetails()=0;
    virtual ~Person(){}
};

class Doctor: public Person{
protected:
    string specialization;
    int fee;
public:
    Doctor(string n,int a,string s,int f):Person(n,a),specialization(s),fee(f){}
    virtual int getTreatmentCost(){ return fee; }
    string getSpecialization() const { return specialization; }
    string getName() const { return name; }
    void showDetails() override {}
    virtual ~Doctor(){}
};

class SpecialistDoctor: public Doctor{
    int experienceYears;
public:
    SpecialistDoctor(string n,int a,string s,int f,int e):Doctor(n,a,s,f),experienceYears(e){}
    int getTreatmentCost() override { return fee + experienceYears * 100; }
    void showDetails() override {}
};

class Patient: public Person{
    string disease;
    int treatmentCost;
    Doctor* allocated;
public:
    Patient(string n,int a,string d):Person(n,a),disease(d),treatmentCost(0),allocated(nullptr){}
    void allocate(Doctor* d){
        allocated = d;
        if(allocated) treatmentCost = allocated->getTreatmentCost();
    }
    void showDetails() override{
        cout<<"Patient Name: "<<name<<"\n";
        cout<<"Disease: "<<disease<<"\n";
        if(allocated){
            cout<<"Allocated Doctor: "<<allocated->getName()<<"\n";
            cout<<"Specialization: "<<allocated->getSpecialization()<<"\n";
            cout<<"Treatment Cost: "<<treatmentCost<<"\n";
        } else {
            cout<<"Allocated Doctor: None\n";
            cout<<"Specialization: None\n";
            cout<<"Treatment Cost: 0\n";
        }
    }
    string getDisease() const { return disease; }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if(!(cin>>N)) return 0;
    string tmp;
    getline(cin,tmp);
    vector<Person*> all;
    unordered_map<string, vector<Doctor*>> specMap;
    for(int i=0;i<N;i++){
        string line;
        getline(cin,line);
        while(line.size()==0) getline(cin,line);
        istringstream iss(line);
        string name, spec;
        int age, fee, exp;
        iss>>name>>age>>spec>>fee>>exp;
        if(exp>0){
            Doctor* d = new SpecialistDoctor(name,age,spec,fee,exp);
            all.push_back(d);
            specMap[spec].push_back(d);
        } else {
            Doctor* d = new Doctor(name,age,spec,fee);
            all.push_back(d);
        }
    }
    int M;
    cin>>M;
    getline(cin,tmp);
    vector<Patient*> patients;
    for(int i=0;i<M;i++){
        string line;
        getline(cin,line);
        while(line.size()==0) getline(cin,line);
        istringstream iss(line);
        string pname, pdisease;
        int page;
        iss>>pname>>page>>pdisease;
        Patient* p = new Patient(pname,page,pdisease);
        patients.push_back(p);
        all.push_back(p);
    }
    for(size_t i=0;i<patients.size();++i){
        Patient* p = patients[i];
        string dis = p->getDisease();
        if(specMap.count(dis) && !specMap[dis].empty()){
            p->allocate(specMap[dis][0]);
        }
        p->showDetails();
        if(i+1<patients.size()) cout<<"\n";
    }
    for(auto ptr: all) delete ptr;
    return 0;
}
