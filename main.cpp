#include<iostream>
#include"Library.h"
using namespace std;

int main(){
	
	Library lib;
	
	
	cout<<"Enter your Identity:"<<endl<<endl;
	cout<<"1. Admin Login"<<endl;
	cout<<"2. Member Login"<<endl<<endl;
	
	int choice;
	cout<<"Enter your choice: ";
	cin>>choice;
	
	cout<<endl;
	
	if(choice == 1)
	{
		
		// ADMIN LOGIN
	
		cout<<"======== ADMIN LOGIN FORM ========"<<endl<<endl;
		cout<<"Enter E-mail: ";
		string adEmail;
		cin>>adEmail;
		
		cout<<"Enter Password: ";
		string adPassword;
		cin>> adPassword;
	
		bool adResult = lib.adminLogin(adEmail, adPassword);
	
		if(adResult == false){
		
			cout<<endl;
			cout<<"Invalid Admin Credentials."<<endl;
			return 0;
	}
	
	}
	else 
	{
		// Member login
		
		cout<<"======= MEMBER LOGIN FORM ======="<<endl<<endl;
		
		cout<<"Enter E-mail: ";
		string memEmail;
		cin>>memEmail;
		
		cout<<"Enter Password: ";
		string memPassword;
		cin>>memPassword;
		
		bool memResult = lib.memberLogin(memEmail, memPassword);
		
		if(memResult == false){
			
			cout<<endl;
			cout<<"Invalid Member Credentials."<<endl;
			return 0;
		}
	}

		
	while(true)
	{	
	
	if(choice == 1)	
	{
	
    	cout<<endl;
		cout<<"===== ADMIN MENU ====="<<endl<<endl;
		cout<<"1. Add Book"<<endl;
		cout<<"2. Remove Book"<<endl;
		cout<<"3. Display Books"<<endl;
		cout<<"4. Search Book"<<endl;
		cout<<"5. Add member"<<endl;
		cout<<"6. Display Members"<<endl;
		cout<<"7. Issue Book"<<endl;
		cout<<"8. Return Book"<<endl;
		cout<<"9. Exit"<<endl<<endl;
		cout<<"======================"<<endl<<endl;
		
		int n;
		cout<<"Enter your choice: "; 
		cin>>n;
		cout<<endl;
		
		switch(n){
			case 1:
			{
			
			cout<<"Enter Book Information:"<<endl<<endl;
			
			cin.ignore();
			
			string bookId;
			cout<<"Book ID: "; 
			getline(cin, bookId);
			
			string title;
			cout<<"Title: ";
			getline(cin, title);
			
			string author;
			cout<<"Author: ";
			getline(cin, author);
			
			string category;
			cout<<"Category: ";
			getline(cin, category);
			
			float price;
			cout<<"Price: ";
			cin>>price;
			
			int quantity;
			cout<<"Quantity: ";
			cin>>quantity;
			
			
			Book bk(title, price, bookId, category, quantity, author);
			
			lib.addBook(bk);	
			
			break;
	    	}
		case 2:
			{
			
		    cout<<"Enter book ID to remove book: "<<endl<<endl;
		    
		    cin.ignore();
		    
		    string bookId;
			cout<<"Book ID: ";
			getline(cin, bookId);
			
			lib.removeBook(bookId);
			
			break;
			}
			
		case 3:
			{
				
			lib.displayBooks();
			break;
			
			}
			
		case 4:
			{
			
			cin.ignore();
				
		    cout<<"Enter Book Title:";
		    
		    string title;
		    getline(cin, title);
		    
		    cout<<endl<<endl;
		    
		    lib.searchBook(title);
			
			break;
			}
		case 5:
		    {
		
		    cout<<"Enter Member Information: "<<endl<<endl;
			
			cin.ignore();
			
			string fullName;
			cout<<"Full Name: ";
			getline(cin, fullName);
			
			string idCard;
			cout<<"ID Card NO. : ";
			cin>>idCard;
			
			string contact;
			cout<<"Contact No. : ";
			cin>>contact;
			
			cin.ignore();
				
			string address;
			cout<<"Address: ";
			getline(cin, address);
			
			string email;
			cout<<"E-mail: ";
			cin>>email;
			
			string password;
			cout<<"Password: ";
			cin>>password;
			
			cin.ignore();
			
			string memberId;
			cout<<"Member ID: ";
			getline(cin, memberId);
			
			Member mem(fullName, idCard, contact, address, email, password, memberId);
			
			lib.addMember(mem);
			
			break;
			}
		case 6:
			{
				
			lib.displayMember();
			break;
			}
		case 7:
			{
				
			cout<<"Enter Details to Issue a Book:"<<endl<<endl;
			
			cin.ignore();
			
			string bookId;
			cout<<"Book ID: ";
			getline(cin, bookId);
			
			string memberId;
			cout<<"Member ID: ";
			getline(cin, memberId);
			
			lib.issueBook(bookId, memberId);
			
			break;
			}
		case 8:
		    {

		    cout<<"Enter Details to Return a Book:"<<endl<<endl;
			
			cin.ignore();
			
			string bookId;
			cout<<"Book ID: ";
			getline(cin, bookId);
			
			string memberId;
			cout<<"Member ID: ";
			getline(cin, memberId);
			
			lib.returnBook(bookId, memberId);
			
			break;
			}
		
		case 9:
			{
				
			cout<<"Good bye!";
		    exit(0);
			}
		}
    }
	else
	{
		
	cout<<endl;
	cout<<"===== MEMBER MENU ====="<<endl<<endl;
	cout<<"1. Search Book"<<endl;
	cout<<"2. Issue Book"<<endl;
	cout<<"3. Return Book"<<endl;
	cout<<"4. Exit"<<endl<<endl;
	cout<<"======================="<<endl;
	
	int n;
	cout<<"Enter your choice: "; 
	cin>>n;
	cout<<endl;
	
	switch(n){
		
		case 1:
		{
			
			cin.ignore();
				
		    cout<<"Enter Book Title:";
		    
		    string title;
		    getline(cin, title);
		    
		    cout<<endl<<endl;
		    
		    lib.searchBook(title);
			
			break;
		}
		
		case 2:
		{
			cout<<"Enter Details to Issue a Book:"<<endl<<endl;
			
			cin.ignore();
			
			string bookId;
			cout<<"Book ID: ";
			getline(cin, bookId);
			
			string memberId;
			cout<<"Member ID: ";
			getline(cin, memberId);
			
			lib.issueBook(bookId, memberId);
			
			break;		
		}
		
		case 3:
		{
			cout<<"Enter Details to Return a Book:"<<endl<<endl;
			
			cin.ignore();
			
			string bookId;
			cout<<"Book ID: ";
			getline(cin, bookId);
			
			string memberId;
			cout<<"Member ID: ";
			getline(cin, memberId);
			
			lib.returnBook(bookId, memberId);
			
			break;	
		}
		
		case 4:
		{
			
			cout<<"Good bye!";
		    exit(0);	
		}
	}
	}

}

	return 0;
}