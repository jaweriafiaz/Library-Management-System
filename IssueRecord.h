#ifndef ISSUERECORD_H
#define ISSUERECORD_H

#include<string>
#include<iostream>
using namespace std;

class IssuedRecord{
	
	friend class Library;
	
	private:
		
		string memberId;
		string bookId;
		string issueDate;
		string returnDate;
		
	public:
		
		//default constructor
		IssuedRecord();
		
		//parameterized constructor
		IssuedRecord(string mId, string bId, string iDate, string rDate);
		
};

#endif