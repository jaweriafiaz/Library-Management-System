#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include<iostream>
using namespace std;

class Member{
	
	friend class Library;
	
	private:
		
		string fullName;
		string idCardNo;
		string contactNo;
		string address;
		string email;
		string password;
		string memberId;
		
	public:
		
		// default constructor
		Member();
		
		// constructor
		Member(string fn, string idCard, string cont, string addr, string em, string pass, string memId);
		
		// display
		void displayMember();
		
		// Email getter
		string getEmail();
		
		// password getter
		string getPassword();
		
		// password setter
		void setPassword(string pass);
		
		
		
};

#endif