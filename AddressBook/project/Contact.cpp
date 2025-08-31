#include "Contact.h"

Contact::Contact()
{
    Name = nullptr;
    PhoneNumber = nullptr;
    Email = nullptr;
}

Contact::Contact(char* name, char* phonenumber, char* email)
{
    size_t size;
    size = strlen(name);
    Name = new char[size + 1];
    memcpy_s(Name,size+1, name, size+1);

    size = strlen(phonenumber);
    PhoneNumber = new char[size + 1];
    memcpy_s(PhoneNumber, size + 1, phonenumber, size + 1);

    size = strlen(email);
    Email = new char[size + 1];
    memcpy_s(Email, size + 1, email, size + 1);
}

Contact::Contact(const Contact*& other)
{
    size_t size;
    size = strlen(other->Name);
    Name = new char[size + 1];
    memcpy_s(Name, size + 1, other->Name, size + 1);

    size = strlen(other->PhoneNumber);
    PhoneNumber = new char[size + 1];
    memcpy_s(PhoneNumber, size + 1, other->PhoneNumber, size + 1);

    size = strlen(other->Email);
    Email = new char[size + 1];
    memcpy_s(Email, size + 1, other->Email, size + 1);
}

Contact::Contact(Contact&& other)
{
    Name = std::move(other.Name);

    PhoneNumber = std::move(other.PhoneNumber);

    Email = std::move(other.Email);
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

Contact*& Contact::operator=(const Contact*& contact)
{
    Contact* Retcontact = new Contact(contact);
    return Retcontact;
}

bool Contact::operator==(const Contact*& contact)
{
    return !(strcmp(this->Name,contact->Name) && strcmp(this->PhoneNumber, contact->PhoneNumber) && strcmp(this->Email, contact->Email));
}

void Contact::SetName(char*& name)
{
    size_t size;
    size = strlen(name);
    if (!Name)
    {
        Name = new char[size + 1];
    }
    
    memcpy_s(Name, size + 1, name, size + 1);
}

void Contact::SetPhoneNumber(char*& phonenumber)
{
    size_t size;
    size = strlen(phonenumber);
    if (!PhoneNumber)
    {
        PhoneNumber = new char[size + 1];
    }

    memcpy_s(PhoneNumber, size + 1, phonenumber, size + 1);
}

void Contact::SetEmail(char*& email)
{
    size_t size;
    size = strlen(email);
    if (!Email)
    {
        PhoneNumber = new char[size + 1];
    }

    memcpy_s(Email, size + 1, email, size + 1);
}

