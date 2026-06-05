#include "Member.h"
#include<iostream>

using namespace std;

// default constructor
Member::Member(){
	
	fullName = "";
	idCardNo = "";
	contactNo = "";
	address = "";
	email = "";
	password = "";
	memberId = "0";
	
}

// constructor

Member::Member(string fn, string idCard, string cont, string addr, string em, string pass, string memId){
	
	fullName = fn;
	idCardNo = idCard;
	contactNo = cont;
	address = addr;
	email = em;
	password = pass;
	memberId = memId;
}

// display member

void Member::displayMember(){
	
	cout<<"Full Name: "<< fullName << endl;
	cout<<"ID Card Number: "<< idCardNo << endl;
	cout<<"Contact Number: "<< contactNo<< endl;
	cout<<"Address: "<< address << endl;
	cout<<"Email: "<< email << endl;
	cout<<"Member ID: "<< memberId <<endl<<endl;
	
}

// Email getter

string Member::getEmail(){
	
	return email;
}

// password getter

string Member::getPassword(){
	
	return password;
}

// password setter

void Member::setPassword(string pass){
	
	password = pass;
}

