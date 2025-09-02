#pragma once
#include "iostream"

class Contact
{
public:
	Contact();
	~Contact();
	Contact(const char* name, const char* phonenumber, const char* email);
	// 복사 생성자
	Contact(const Contact& other);

	// 이동 생성자
	Contact(Contact&& other);
	

	// 대입 연산자 오버로딩
	Contact& operator=(const Contact& contact);
	bool operator==(const Contact& contact);

	const char* GetName() { return Name; }
	void SetName(const char* name);

	inline char* GetPhoneNumber(){ return PhoneNumber; }
	void SetPhoneNumber(const char* phonenumber);

	const char* GetEmail() { return Email; }
	void SetEmail(const char* email);

private:
	char* Name = nullptr;
	char* PhoneNumber = nullptr;
	char* Email = nullptr;

};