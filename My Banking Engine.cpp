#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

class Customer
{
	private:
		
		string id;
		string name;
		string pno;
		string email;
		string addr;
		string searchID;
		int choice;
		
		public:
			
			void profile()
			{
				
				do
				{
   					cout<<"\n-----MENU-------\n"<<endl;
    				cout<<"1. Create Profile "<<endl;
		    		cout<<"2. Update Profile "<<endl;
	    			cout<<"3. Dicplay Profile "<<endl;
		    		cout<<"4. Exit "<<endl;
			    	cout<<"Enter Your choice : ";
     				cin>>choice;
     				
     				if(choice==1)
     				
					 {
		
					 	string filename = id + ".txt";
						cout<<"Enter your Name: ";
					 	cin.ignore();
        				getline(cin,name);
		        		cout<<"Enter your ID: ";
				        getline(cin,id);
        				cout<<"Enter Your Phone NO. : ";
		        		getline(cin,pno);
        				cout<<"Enter your Email: ";
		        		getline(cin,email);
		        		cout<<"Enter your Address: ";
		        		getline(cin,addr);
		        		ofstream file(filename.c_str());
		        		
		        		file<<name<<endl;
		        		file<<id<<endl;
		        		file<<pno<<endl;
		        		file<<email<<endl;
		        		file<<addr<<endl;
		        		
					 	file.close();
		        		
		        		cout<<"Profile Saved Successfully! "<<endl;
		        		
					 }
					 
					 else if(choice==2)
					 {
					 	
					 	cout<<"Enter Customer ID to Update: ";
					 	cin.ignore();
					 	getline(cin,searchID);
					 	
					 	if(id != searchID)
						 {
						 	
						 	cout<<"Customer Record Not Found! "<<endl;
						 	
						 }
						 
						 else
						 {
						 	
						 	int updatechoice;
						 	cout<<"Customer Found! "<<endl;
						 	cout<<" 1. Update Name"<<endl;
						 	cout<<" 2. Update Email"<<endl;
						 	cout<<" 3. Update Phone No."<<endl;
						 	cout<<" 4. Update Adderess"<<endl;
						 	cin>>updatechoice;
						 	cin.ignore();
						 	
						 	if(updatechoice == 1)
							 {
							 	
							 	string newName;
							 	cout<<"Enter New Name:";
							 	name = newName;
							 	getline(cin,newName);
							 	
							 }
							 
							 else if(updatechoice == 2)
							 {
							 	
							 	string newEmail;
							 	cout<<"Enter New Email:";
							 	email = newEmail;
							    getline(cin,newEmail);
							 	
							 }
							 
							 else if(updatechoice == 3)
							 {
							 	
							 	string newPhoneNo;
							 	cout<<"Enter New Phone N0.: ";
							 	pno = newPhoneNo;
							 	getline(cin,newPhoneNo);
							 	
							 }
							 
							 else if(updatechoice == 4)
							 {
							 	
							 	string newadderess;
							 	cout<<"Enter New Address: ";
							 	addr = newadderess;
							 	getline(cin,newadderess);
							 	
							 }
							 
							 else
							 {
							 	
							 	cout<<"Invalid update option!"<<endl;
							 	
							 }
							 
							 cout<<"Profile Upadate Successfully!"<<endl;
						 }
						 
					 }
					 
					 else if(choice==3)
					 {
					 	
					 	cout<<"Enter Customer ID: ";
					 	cin.ignore();
					 	getline(cin,searchID);
					 	
					 	if(id != searchID)
						 {
						 	
						 	cout<<"Customer Record Not Found! "<<endl;
						 	
						 }
						 
						 else
						 {
						 	
						 	string filename = searchID + ".txt";
			    		 	ifstream file(filename.c_str());
					 	
				    	 	getline(file,name);
    					 	getline(file,id);
	    				 	getline(file,pno);
	    				 	getline(file,email);
	    				 	getline(file,addr);
	     				 	
		    			 	cout<<"\n-----Customer Profile-------\n";
		    			 	cout<<"Name: "<<name<<endl;
		    			 	cout<<"ID: "<<id<<endl;
		    			 	cout<<"Phone NO. : "<<pno<<endl;
		    			 	cout<<"Email: "<<email<<endl;
		    			 	cout<<"Address: "<<addr<<endl;
					 	
			    		 	file.close();
					 	
						 }
					 	
					 }
					 
					 else if(choice == 4)
					 {
					 	
					 	cout<<"\n-----THANKS-----\n"<<endl;
					 	
					 }
					 
					 else
					 {
					 	
					 	cout<<"Invalid Choice ! "<<endl;
					 	break;
					 	
					 }
					 
				}
				while(choice != 4);
				
			}

};

class Account
{
	
	protected:
		
		double money;
		double balance;
		string accno;
		
		public:
			
			Account()
			{
				
				balance=5000;
				
			}
			
			void set_account(string no)
			{
				
				accno=no;
				
			}
			
			virtual void calculate_charges()=0;
			virtual ~Account()
			{
				
			} 
	
        void  deposit()
		{
        	
	    	cout<<"Enter Monay to deposit: ";
			cin>>money;
	
        	if(money <= 0 )
            {
            	
		        cout<<"Invalid Balance! "<<endl;
		        
	        }
	
        	else
	        {
		        balance = balance + money; 
		        savetransaction("Deposit", money);
        		cout<<" Balance deposit successfully! "<<endl;
    	    }
        
		}
		void  Withdraw()
        {
	
        	cout<<"Enter amount to withdraw: ";
	        cin>>money;
	
	        if(money <= 0)
	        {
		
	        	cout<<" Invalid Amount! "<<endl;
		
	        }
	
	        else if(money > balance)
	        {
		
		        cout<<" Insufficent Amount! "<<endl;
		
	        }  
	
	        else
	        {
		
	        	balance = balance - money;
	        	savetransaction("withdraw", money);
	        	cout<<" Kindly Collect your cash! "<<endl;
	        	cout<<" Cash withdraw successfully! "<<endl;
		
	        }
	
        }

        void showbalance()
        {
	
        	cout<<"Account No. : "<<accno<<endl;
	        cout<<"Current Balance: "<<balance<<endl;
	
        }
        
        void savetransaction(string type , double amount)
		{
			
			ofstream file("history.txt",ios::app);
			file<<type<<": "<<amount<<" Current balance: "<<balance<<endl;
			
			file.close();
			
		}

};

class Saving : public Account
{
	
	public:
		
		void calculate_charges()
		{
			
			double interest;
			cout<<"Enter Interest percentage: ";
			cin>>interest;
			double interestamount = balance * interest/100;
			balance = balance + interestamount;
			savetransaction("Interest Added", balance*interest/100);
			cout<<" Interest Added Successfully! "<<endl;
			
		}

};

class Current : public Account
{
	
	public:
		
		void calculate_charges()
		{
			
			double fee;
			cout<<" Enter Transaction Fee: ";
			cin>>fee;
			
			if( fee <= balance)
			{
				
				balance = balance - fee;
				savetransaction("Transaction Fee", fee);
		    	cout<<"Transaction deducted Successfully! "<<endl;
		    	
			}
			
			else
			{
				
				cout<<"Not Enough balance for  Fee deduction! "<<endl;
				
			}
			
		}
		
};

int main()
{
	int option;
	Customer c;
	string accno;
	int pin;
	int choice;
	int select;
	Account *acc;

	cout<<"\n===========: BANKING ENGINE :=============\n"<<endl;
	do
	{
		
		cout<<"1. Customer Profile"<<endl;
		cout<<"2. Log In  "<<endl;
		cout<<"3. Exit "<<endl;
		
		cout<<"Enter your choice : ";
		cin>>option;
		
		switch(option)
		
		{
			
			case 1:
				
				c.profile();
				break;
				
				case 2:
					
					cout<<"Enter Account No. : ";
					cin>>accno;
					cout<<"Enter Pin: ";
					cin>>pin;
					cout<<endl;
					cout<<" 1. Saving Account "<<endl;
					cout<<" 2. Current Account "<<endl;
					cout<<endl;
					cout<<"Enter your choice: ";
					cin>>choice;
					cout<<endl;
					
					if(choice == 1)
					{
						acc = new Saving();
					}
					
					else if(choice == 2)
					{
						acc = new Current();
					}
					
					else
					
					{
						cout<<"Invalid Choice ! "<<endl;
					}
					
					acc->set_account(accno);
					
					do
					{
						cout<<"\n======: BANKING MENU :=======\n"<<endl;
        				cout<<" 1. Deposit "<<endl;
		        		cout<<" 2. Withdraw "<<endl;
		    		    cout<<" 3. Display Accounts "<<endl;
        				cout<<" 4. Calculate charges "<<endl;
         				cout<<" 5. Transactional History "<<endl;
         				cout<<" 6. Back "<<endl;
        				cout<<endl;
        				cout<<"Enter your choice: ";
		        		cin>>select;
		        		cout<<endl;
		        		
		        		if(select == 1)
						{
							acc->deposit();
						}
						
						else if(select == 2)
						{
							acc->Withdraw();
						}
						
						else if(select == 3 )
						{
							acc->showbalance();
						}
						
						else if(select == 4)
						{
							acc->calculate_charges();
						}
						
						else if(select == 5)
						{
							
							ifstream file("history.txt");
							string line;
							cout<<"\n----Transaction History-----\n"<<endl;
							
							while(getline(file,line))
							{
								cout<<line<<endl;
							}
							
							file.close();
						}
						
					}
					while(select!= 6);
					
					break;
					
					case 3:
						
						cout<<"\n===== THANKS FOR USING =====\n"<<endl;
						break;
						
		}
	}
	while(option != 3);
	
	return 0;
}
