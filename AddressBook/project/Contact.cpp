#include "Contact.h"

Contact::Contact()
	: Name(nullptr), PhoneNumber(nullptr), Email(nullptr)
{
}

Contact::Contact(const char* name, const char* phonenumber,const char* email)
{
	size_t size;
	size = strlen(name) + 1;
	Name = new char[size];
	strcpy_s(Name, size, name);

	size = strlen(phonenumber) + 1;
	PhoneNumber = new char[size];
	strcpy_s(PhoneNumber, size, phonenumber);

	size = strlen(email) + 1;
	Email = new char[size];
	strcpy_s(Email, size, email);
}

Contact::Contact(const Contact& other)
{
	size_t size;
	size = strlen(other.Name);
	Name = new char[size + 1];
	strcpy_s(Name, size + 1, other.Name);
	//memcpy_s(Name, size + 1, other.Name, size + 1);

	size = strlen(other.PhoneNumber);
	PhoneNumber = new char[size + 1];
	strcpy_s(PhoneNumber, size + 1, other.PhoneNumber);

	size = strlen(other.Email);
	Email = new char[size + 1];
	strcpy_s(Email, size + 1, other.Email);
}

Contact::Contact(Contact&& other)
{
	Name = std::move(other.Name);
	other.Name = nullptr;

	PhoneNumber = std::move(other.PhoneNumber);
	other.PhoneNumber = nullptr;

	Email = std::move(other.Email);
	other.Email = nullptr;
}

Contact::~Contact()
{
	if (Name)
	{
		delete[] Name;
	}

	if (PhoneNumber)
	{
		delete[] PhoneNumber;
	}

	if (Email)
	{
		delete[] Email;
	}
}

Contact& Contact::operator=(const Contact& contact)
{
	//Contact* Retcontact = new Contact(contact);
	//return Retcontact;
	size_t size;
	size = strlen(contact.Name) + 1;
	Name = new char[size];
	strcpy_s(Name, size, contact.Name);

	size = strlen(contact.PhoneNumber) + 1;
	PhoneNumber = new char[size];
	strcpy_s(PhoneNumber, size, contact.PhoneNumber);

	size = strlen(contact.Email) + 1;
	Email = new char[size];
	strcpy_s(Email, size, contact.Email);

	return *this;
}

bool Contact::operator==(const Contact& contact)
{
	return strcmp(this->Name, contact.Name) == 0
		&& strcmp(this->PhoneNumber, contact.PhoneNumber) == 0
		&& strcmp(this->Email, contact.Email) == 0;
}

void Contact::SetName(const char* name)
{
	size_t size;
	size = strlen(name);
	if (!Name)
	{
		Name = new char[size + 1];
	}

	memcpy_s(Name, size + 1, name, size + 1);
}

void Contact::SetPhoneNumber(const char* phonenumber)
{
	size_t size;
	size = strlen(phonenumber);
	if (!PhoneNumber)
	{
		PhoneNumber = new char[size + 1];
	}

	memcpy_s(PhoneNumber, size + 1, phonenumber, size + 1);
}

void Contact::SetEmail(const char* email)
{
	size_t size;
	size = strlen(email);
	if (!Email)
	{
		PhoneNumber = new char[size + 1];
	}

	memcpy_s(Email, size + 1, email, size + 1);
}

