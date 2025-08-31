#include "AddressBook.h"

AddressBook::AddressBook()
{
}

AddressBook::~AddressBook()
{
	for (Contact* contact : Address)
	{
		if (contact!=nullptr)
		{
			delete contact;
		}
	}
	Address.resize(0);
}

bool AddressBook::AddAddress(Contact*& address)
{
	int size = Address.size();

	Address.emplace_back(address);

	if (size + 1 == Address.size())
	{
		return true;
	}
	else {
		return false;
	}
	
}

void AddressBook::FindAddress(const Contact*& address, Contact*& ret)
{
	for(Contact * contact : Address)
	{
		if (contact == address)
		{
			ret=contact;
		}
	}

	std::cout << "해당 주소를 찾지 못했습니다.\n";
}

bool AddressBook::DeleteAddress(Contact*& address)
{
	int size = Address.size();

	for (int i = 0; i < size; ++i)
	{
		if (address == Address[i])
		{
			Address.erase(Address.begin()+i);
			break;
		}
	}

	if (size-1 == Address.size())
	{
		return true;
	}
	else {
		return false;
	}
}

void AddressBook::ViewAllAddress()
{
	for (Contact* contact : Address)
	{
		std::cout << contact->GetName() <<"\n";
		std::cout << contact->GetPhoneNumber() << "\n";
		std::cout << contact->GetEmail() << "\n";
	}
}


