#include "Book.h"
#include<iostream>
using namespace std;

// default constructor

Book::Book(){
	
	title = "";
	price = 0.0;
	bookId = "0";
	category = "";
	quantity = 0;
	author = "";
}

// parameterized constructor

Book::Book(string t, float p, string id, string cat, int q, string a){
	
	title = t;
	price = p;
	bookId = id;
	category = cat;
	quantity = q;
	author = a;
	
}

// display book

void Book::displayBook(){
	
	cout<<"Book ID: "<<bookId<<endl;
	cout<<"Title of book: "<<title<<endl;
	cout<<"Author: "<<author<<endl;
	cout<<"Price of book: "<<price<<endl;
	cout<<"Category of book: "<<category<<endl;
	cout<<"Quantity: "<<quantity<<endl<<endl;
	
}


// id getter

string Book::getId(){
	
	return bookId;
}

// get title

string Book::getTitle(){
	
	return title;
}

