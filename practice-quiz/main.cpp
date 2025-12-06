//Write a program for a data-entry company that pays workers per page typed. 
//Read N workers and number of pages typed by each. Pay 8 per page. 
//If pages > 500 add a bonus of 500.
//Print total pay per worker and company’s total payout. Use variables, loops, IO and conditions. 

#include<iostream>
using namespace std;
int main(){
    
    int workers,pages,pay,bonus;
    int totalPayout;
    
    cout<<"enter number of workers : "<<endl;
    cin>>workers;
    
    totalPayout=0;
    
    for (int i=1; i<=workers; i++) {
        cout << "Enter pages for worker " << i << "=";
        cin >> pages;
        
        pay = pages*8;
        
        if(pages>500){
            pay = pay+500;
        }    
        
    cout << "worker's total pay is =  "  << pay << endl;
            
    totalPayout =totalPayout+pay; 
        
    }
    
    cout<<"total company's payout = "<<totalPayout;
    return 0;

}