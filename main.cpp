#include<iostream>
using namespace std;
#include<string>

// a program to that anaalyzes profits of a business and tells the resilience in time that the businness should have
class BizDetails{
public:
    string name;
    string industryOptions[5];
    int industry;
    BizDetails(){  // this is a constructor for initializing options
        industryOptions[0] = {"health"};
        industryOptions[1] = {"agriculture"};
        industryOptions[2] = {"transport"};
        industryOptions[3] = {"manufacturing/repair"};
        industryOptions[4] = {"real-estate"};
        industry = 0;
    }
    ~BizDetails(){
    cout<<"memory cleared"<<endl;
    }

};

class FinancialDetails : public BizDetails{
public:
    double startingCapital;
    double yearSales;
};

class employees :public FinancialDetails{
public:
    int employeeNum;
    string roles[50]; // this will assist us to check if the salaries given are dependent on the roles and experience
    double experience[50];
    double salaries[50];
    void captureDetails();
    void biasChecker();// this functions checks if similar roles and experience recieves different salaries to be the basis of biasness
    bool biasFound;
    employees(){
        biasFound = false;
    }

};


void employees::captureDetails(){
    cout<<"name of your business:"<<endl;
    cin>>name;
    cout<<"starting Capital in shillings:"<<endl;
    cin>>startingCapital;
    cout<<"the number of your employees:"<<endl;
    cin>>employeeNum;
    while (true) {
        cout << "Choose the industry your business operates in from the options below:" << endl;
        for (int i = 0; i < 5; i++) {
            cout << (i + 1) << ") " << industryOptions[i] << endl;
        }
        cin >> industry;
        if (industry >= 1 && industry <= 5) {
            break;
        }
        cout << "Invalid option! Please select a valid number between 1 and 5.\n" << endl;
    }

    cout<<name<<" "<<"please enter the roles, experience and monthly salaries of your employees"<<endl;

    for(int i=0; i<employeeNum; i++){
        cout<<"role:"<<endl;
        cin>>roles[i];
        cout<<"experience in years:"<<endl;
        cin>>experience[i];
        cout<<"salary:"<<endl;
        cin>>salaries[i];
    }
    return;
}

void employees::biasChecker(){
    cout<<"----BIAS REPORT FOR "<<name<<"---"<<endl;
    for (int i =0; i<employeeNum; i++){
        for (int j =0; j< employeeNum; j++){
            if (roles[i]==roles[j]&& salaries[i] < salaries[j]){
                if (experience[i] >= experience[j]){
                    biasFound = true;
                    cout<<"potential imbalance in pay detetected that can cause poor motivation amongst others"<<endl;
                }
            }
        }
    }
    if (!biasFound){
        cout<<"no biases found based on roles and experience"<<endl;
    }
}

class DeterminantsExternal{
public:
    double techAdaptions;
    double accessFinance;
    double taxationRegulation;
    double energyInfrastructure;
    double politicalStability;
    double globalMarket;
    double climateEnv;
    DeterminantsExternal(){
        techAdaptions =  0.0;
        accessFinance =  0.0;
        taxationRegulation = 0.0;
        energyInfrastructure = 0.0;
        politicalStability = 0.0;
        globalMarket = 0.0;
        climateEnv = 0.0;
    }
};
class DeterminantsInternal{
public:
    string skills [5] = {"non-skilled","semi-skilled","higly-skilled"};
    double partneship= 0.0;

};
class analysis: public employees, public DeterminantsExternal, public DeterminantsInternal{
public:
    double otherCosts;
    void determinants(); // this initializes both internal and external determinats using switch case
    void resilience();
    void probability();
    double total;
    double weightFactor = 1.3;


};

void analysis::determinants(){// this initializes factor score based on the chosen industry, NB the values are imaginary to assist in probability calculation
switch(industry){
case 1:
    techAdaptions =  0.7;
    accessFinance =  0.5;
    taxationRegulation = 0.4;
    energyInfrastructure = 0.6;
    politicalStability = 0.7;
    globalMarket = 0.6;
    climateEnv = 0.6;
    partneship = 0.6;
    total =(techAdaptions * 0.2 )+ (accessFinance * 0.15 )+ (taxationRegulation  * 0.2)+ (energyInfrastructure * 0.15)+ (politicalStability * 0.15)+ (globalMarket * 0.20)+ (climateEnv * 0.15)+ (partneship * 0.25);
    break;
case 2:
    techAdaptions =  0.7;
    accessFinance =  0.5;
    taxationRegulation = 0.4;
    energyInfrastructure = 0.6;
    politicalStability = 0.7;
    globalMarket = 0.6;
    climateEnv = 0.6;
    partneship = 0.6;
    total =(techAdaptions * 0.2 )+ (accessFinance * 0.15 )+ (taxationRegulation  * 0.2)+ (energyInfrastructure * 0.15)+ (politicalStability * 0.15)+ (globalMarket * 0.20)+ (climateEnv * 0.5)+ (partneship * 0.25);
    break;
case 3:
    techAdaptions =  0.7;
    accessFinance =  0.5;
    taxationRegulation = 0.4;
    energyInfrastructure = 0.6;
    politicalStability = 0.7;
    globalMarket = 0.6;
    climateEnv = 0.6;
    partneship = 0.6;
    total =(techAdaptions * 0.2 )+ (accessFinance * 0.15 )+ (taxationRegulation  * 0.2)+ (energyInfrastructure * 0.15)+ (politicalStability * 0.15)+ (globalMarket * 0.20)+ (climateEnv * 0.5)+ (partneship * 0.25);
    break;
case 4:
    techAdaptions =  0.7;
    accessFinance =  0.5;
    taxationRegulation = 0.4;
    energyInfrastructure = 0.6;
    politicalStability = 0.7;
    globalMarket = 0.6;
    climateEnv = 0.6;
    partneship = 0.6;
    total =(techAdaptions * 0.2 )+ (accessFinance * 0.15 )+ (taxationRegulation  * 0.2)+ (energyInfrastructure * 0.15)+ (politicalStability * 0.15)+ (globalMarket * 0.20)+ (climateEnv * 0.5)+ (partneship * 0.25);
    break;
case 5:
    techAdaptions =  0.7;
    accessFinance =  0.5;
    taxationRegulation = 0.4;
    energyInfrastructure = 0.6;
    politicalStability = 0.7;
    globalMarket = 0.6;
    climateEnv = 0.6;
    partneship = 0.6;
    total =(techAdaptions * 0.2 )+ (accessFinance * 0.15 )+ (taxationRegulation  * 0.2)+ (energyInfrastructure * 0.15)+ (politicalStability * 0.15)+ (globalMarket * 0.20)+ (climateEnv * 0.5)+ (partneship * 0.25);
    break;
default:
    cout<<"select the appropiate industry!!!"<<endl;
}
}
void analysis::probability(){
    double prob;
    prob = (total / weightFactor) * 100;
    cout<<"the probability of success is:"<<prob<<endl;
    cout<<"the probability of failure is:"<<100 - prob<<endl;

}
void analysis::resilience(){
    cout<<"what is your projected or actual yearly total income?"<<endl;
    cin>>yearSales;
    cout<<"what are other cost incurred yearly in shillings"<<endl;
    cin>>otherCosts;
    double salaryTotal;
    for (int i = 0; i < employeeNum; i++){
        salaryTotal =+ salaries[i];
    }
    double yearlysalo = salaryTotal * 12;
    double totalExpense = yearlysalo + otherCosts;
    double remain = startingCapital - totalExpense + yearSales;
    if (remain > totalExpense){
        int yearsOfResilience = static_cast<int>(remain / totalExpense);

        cout << "The business can survive for " << yearsOfResilience << " years without profits." << endl;
    }
    else{
     cout<<"the business will not be sustainable for more than a year if doesnt make a profit"<<endl;
    }
}

int main(){
    cout<<"welcome to bizna analysis that tells you the probability of failure and success based on the following factors in Nairobi:"<<endl;
    cout<<" technology adaptations"<<endl;
    cout<<" financial access"<<endl;
    cout<<" tax regulation"<<endl;
    cout<<" energy cost and infrastructure"<<endl;
    cout<<" political stability"<<endl;
    cout<<" global markets"<<endl;
    cout<<" climate environment"<<endl;
    cout<<" patnership and colaboration"<<endl;
    cout<<""<<endl;
    cout<<"----please tool provide accurate deails for reliable results"<<endl;

    analysis calculate;

    calculate.captureDetails();
    calculate.biasChecker();
    cout << "the salaries and experience chart" << endl;


    double* matrix[2] = {calculate.salaries, calculate.experience};

    cout <<"experience"<<" --- "<<"salaries"<<endl;


    for(int i = 0; i < calculate.employeeNum; i++) {

        cout << matrix[1][i] << "--- " << matrix[0][i] << endl;
    }

    calculate.determinants();
    cout<<" "<<endl;
    cout<<"----ANALYTICS----"<<endl;
    cout<<"  "<<endl;
    calculate.probability();
    calculate.resilience();
return 0;
}
