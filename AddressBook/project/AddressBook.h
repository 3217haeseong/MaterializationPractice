#pragma once
#include <vector>
#include "Contact.h"

class AddressBook
{
public:
	AddressBook();
	~AddressBook();

	// 연락처 추가.
	bool AddAddress(Contact*& address);
	// 연락처 검색.
	void FindAddress(const Contact*& address, Contact*& ret);
	// 연락처 삭제.
	bool DeleteAddress(Contact*& address);
	// 전체 연락처 보기.
	void ViewAllAddress();

	inline std::vector<Contact*>& ReturnAddressList() { return Address; }

private:
	std::vector<Contact*> Address;

};