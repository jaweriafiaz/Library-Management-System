#include"IssuedRecord.h"
#include<iostream>
using namespace std;

//default constructor
IssuedRecord::IssuedRecord(){
	
	memberId = "";
	bookId = "";
	issueDate = "";
	returnDate = "";
}

//parameterized constructor
IssuedRecord::IssuedRecord(string mId, string bId, string iDate, string rDate){
	
	memberId = mId;
	bookId = bId;
	issueDate = iDate;
	returnDate = rDate;
}