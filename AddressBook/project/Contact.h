#pragma once
#include "iostream"

class Contact
{
public:
	Contact();
	~Contact();
	Contact(char* name, char* phonenumber, char* email);
	// 복사 생성자
	Contact(const Contact*& other);

	// 이동 생성자
	Contact(Contact&& other);
	

	// 대입 연산자 오버로딩
	Contact*& operator=(const Contact*& contact);
	bool operator==(const Contact*& contact);

	char* GetName() { return Name; }
	void SetName(char*& name);

	inline char* GetPhoneNumber(){ return PhoneNumber; }
	void SetPhoneNumber(char*& phonenumber);

	char* GetEmail() { return Email; }
	void SetEmail(char*& email);

private:
	char* Name = nullptr;
	char* PhoneNumber = nullptr;
	char* Email = nullptr;

};