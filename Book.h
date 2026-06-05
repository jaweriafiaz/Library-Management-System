#ifndef BOOK_H
#define BOOK_H

#include<string>
using namespace std;

class Book{
	
	friend class Library;
	
	private:
		
		string title;
		float price;
		string bookId;
		string category;
		int quantity;
		string author;
		
	public: 
	
	    // default constructor
	    Book();
	    
	    // parameterized constructor
	    Book(string t, float p, string id, string cat, int q, string a);	    
	    
	    // Display
	    void displayBook();
	    
	    
	    // id getter
	    string getId();
	    
	    // title getter
	    string getTitle();
		
		

};





#endif