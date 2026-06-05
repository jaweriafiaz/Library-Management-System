#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Member.h"
#include "IssuedRecord.h"
#include<string>

using namespace std;

class Library{
	
	private:
		
		Book books[100];
		Member members[100];
		IssuedRecord issuedRecords[100];
		int bookCount;
		int memberCount;
		int issuedCount;
		
	public:
		
		// constructor
		Library();
		
		// add book
		void addBook(Book b);
		
		// remove book
		void removeBook(string id);
		
		// display book
		void displayBooks();
		
		// search book
		void searchBook(string target);
		
		// add member
		void addMember(Member m);
		
		// display members
		void displayMember();
		
		// issue book
		void issueBook(string bookId, string memberId);
		
		// return book
		void returnBook(string bookId, string memberId);
		
		/* credentials are hardcoded because it's not connected to database yet. 
			Do check email and password before doing login.
		*/
		// admin login  
		bool adminLogin(string em, string pass);
		
		// member login
		bool memberLogin(string em, string pass);
		
		
};

#endif