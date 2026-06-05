#include "Library.h"
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

// constructor

Library::Library(){
	
	bookCount = 0;
	memberCount = 0;
	issuedCount = 0;
	
}

// add book

void Library::addBook(Book b){
	
	
	// validation ------ ensure unique ID.
	
	for(int i=0; i<bookCount; i++){
		
		if(books[i].bookId == b.bookId){
			
			cout<<endl;
			cout<<"ID is not UNIQUE. Same ID books cannot be added."<<endl;
			return;
		}				
	}
	
	books[bookCount] = b;
			bookCount++;
			
	
}

// remove book

void Library::removeBook(string id){
	
	int index = -1;
	
	for(int i = 0; i<bookCount; i++){
		
		if(books[i].getId()== id){
			index = i;
			break;
		}
	}
	
	
	if(index!= -1){
		
		
		for(int i = index; i<bookCount; i++){
   	
   	    books[i]=books[i+1];
   	    
   		}
   		
		bookCount--;
		
		cout<<"Book Removed!"<<endl;
				
	}
	
}

// display book

void Library::displayBooks(){
	
	for(int i = 0; i<bookCount; i++){
		
		cout<<"Book Record Number: "<<i+1<<endl<<endl;
		books[i].displayBook() ;
		cout<<"----------------------------------"<<endl;
	}
}

// search book

void Library::searchBook(string target){
	
	int index = -1;
	
	// deal with case-senstivity
	
	string t = target;          // copy variable t
	transform(t.begin(),t.end(), t.begin(), :: tolower);
	
	for(int i = 0; i<bookCount; i++){
		
		// deal with case senstivity.
		
		string booktitle = books[i].getTitle();
		transform(booktitle.begin(), booktitle.end(), booktitle.begin(), :: tolower);
		
		if(booktitle == t){
			
			index = i;
			break;
		}
	}
	
	if(index != -1){
		
	    books[index].displayBook();
	}
	else{
		
		cout<<"Searched book is not available."<<endl;
	}
}
  
  // add member
  
void Library::addMember(Member m){
	
	// validation ------ ensure unique ID
	
	for(int i=0; i<memberCount; i++){
		
		if(members[i].memberId == m.memberId){
			
			cout<<endl;
			cout<<"Member ID is not UNIQUE. Same ID members cannot be added."<<endl;
			return;
		}
	}
	
	members[memberCount] = m;
	memberCount++;
	
}

 // display member
 
void Library::displayMember(){
	
	
	for(int i=0; i<memberCount; i++){
		
		cout<<"Member Record Number: "<<i+1<<endl<<endl;
		members[i].displayMember();
		cout<<"-----------------------"<<endl;
	}
}

 // issue book
 
void Library::issueBook(string bookId, string memberId){
	
	for(int i = 0; i<bookCount; i++){
		
		if(books[i].getId() == bookId){
			
			// check ---- one book can't be issued to same member twice.
			for(int j=0; j<issuedCount; j++){
				
				if(issuedRecords[j].bookId == bookId && issuedRecords[j].memberId == memberId){
					
					cout<<"You already issued this book. You can't request again for the same book.";
					return;
				}
			}
			
			if(books[i].quantity > 0){
				
				cout<<"Book Issued."<<endl;
				books[i].quantity--;
				
				// record save in table
				IssuedRecord record(memberId, bookId, "", "");
				issuedRecords[issuedCount] = record;
				issuedCount++;
			
	    }
	
	        else{
		
		    cout<<"Book is out of stock."<<endl;
	    }
	       
	break;
}

}
}

 // return book
 
void Library::returnBook(string bookId, string memberId){
	
	for(int i = 0; i<bookCount; i++){
		
		if(books[i].getId() == bookId){
			
					
				cout<<" Book returned."<<endl;
				
				books[i].quantity++;
		
			
			break;
		}
	}
}


// admin login

bool Library::adminLogin(string em, string pass){
	
	string adminEmail = "jaweriafiaz@gmail.com";
	string adminPassword = "Admin";
	
	if(em == adminEmail && pass == adminPassword){
		
		return true;
	}
	else
	{
		return false;	
	}	
	
}

// member login

bool Library::memberLogin(string em, string pass){
	
	string memberEmail = "test@gmail.com";
	string memberPassword = "test";
	
	if(em == memberEmail && pass == memberPassword)
	{
		
		return true;
	}
	else
	{
		
		return false;
	}
}