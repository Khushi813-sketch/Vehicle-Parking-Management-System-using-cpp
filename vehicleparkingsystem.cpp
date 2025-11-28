#include<iostream>
using namespace std;
int main(){
int user_input;
int amount=0;
int count=0;
while(true){
    cout<<"\n";
    cout<<"Vehicle----Parking----Management----System"<<endl;
        cout<<"Enter the number according to park the listed vehicles"<<endl;
        cout<<"\n";
        cout<<"press 1 : For Autorickshaw"<<endl;
        cout<<"press 2 : For Car"<<endl;
        cout<<"press 3 : For Bus"<<endl;
        cout<<"press 4 : For To show record"<<endl;
        cout<<"press 5 : For To delete record"<<endl;

        cin>>user_input;
        if(user_input==1)
        {
            count = count+1;
            amount = amount+100;
        }
        else if(user_input==2)
        {
            count = count+1;
            amount = amount+200;
        }
        else if(user_input==3)
        {
            count = count+1;
            amount = amount+300;
        }
        else if(user_input==4)
        {

        cout<<"Total amount is: "<<" "<<amount<<endl;
        cout<<"Total number of vehicles parked are: "<<" "<<count<<endl;
        }
        else if(user_input==5)
        {
            count = 0;
            amount = 0;
        }
}

return 0;
}
