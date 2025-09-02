#include <iostream>
#include <string.h>
#include "AddressBook.h"
#include "Contact.h"


AddressBook* addressbook = new AddressBook();

void PrintMain()
{
	std::cout << "------------------------------------\n";
	std::cout << "다음 중 하나의 숫자를 선택해주세요.\n";
	std::cout << "1. 연락처 추가\n";
	std::cout << "2. 연락처 찾기\n";
	std::cout << "3. 연락처 삭제\n";
	std::cout << "4. 모든 연락처 조회\n";
	std::cout << "------------------------------------\n";

}

void PrintAdd()
{
	char NameTemp[100] = {};
	char PhoneNumberTemp[100] = {};
	char Email[100] = {};

	std::cout << "이름을 입력하세요: \n";
	std::cin >> NameTemp;

	std::cout << "핸드폰 번호를 입력하세요.\n";
	std::cin >> PhoneNumberTemp;

	std::cout << "이메일 번호를 입력하세요.\n";
	std::cin >> Email;

	Contact* contact = new Contact(NameTemp, PhoneNumberTemp, Email);
	bool isSuccess = addressbook->AddAddress(contact);
	if (!isSuccess)
	{
		std::cout << "연락처 추가에 실패했습니다.\n";
	}
}

void PrintFind()
{
	if (addressbook->ReturnAddressList().size() == 0)
	{
		std::cout << "주소록에 연락처가 없습니다.\n";
		return;
	}

	char targetname[20] = {};

	std::cout << "찾고자 하는 연락처의 이름을 입력해주세요 : \n";
	std::cin >> targetname;

	for (Contact* contact : addressbook->ReturnAddressList())
	{
		if (!strcmp(contact->GetName(), targetname))
		{
			std::cout << "\n";
			std::cout << contact->GetName() << "\n";
			std::cout << contact->GetPhoneNumber() << "\n";
			std::cout << contact->GetEmail() << "\n";
			return;
		}
	}

	std::cout << "해당 연락처를 찾지 못했습니다.\n";
}

void PrintDelete()
{
	if (addressbook->ReturnAddressList().size() == 0)
	{
		std::cout << "주소록에 연락처가 없습니다.\n";
		return;
	}

	char targetname[20] = {};
	bool isDelete = false;

	std::cout << "삭제하고자 하는 연락처의 이름을 입력해주세요 : \n";
	std::cin >> targetname;

	for (Contact* contact : addressbook->ReturnAddressList())
	{
		if (!strcmp(contact->GetName(), targetname))
		{
			isDelete = addressbook->DeleteAddress(contact);
			break;
		}
	}

	if (!isDelete)
	{
		std::cout << "해당 연락처는 존재하지 않습니다.\n";
	}
}

void PrintAll()
{
	if (addressbook->ReturnAddressList().size() == 0)
	{
		std::cout << "주소록에 연락처가 없습니다.\n";
		return;
	}

	for (Contact* contact : addressbook->ReturnAddressList())
	{
		std::cout << "\n";
		std::cout << contact->GetName() << "\n";
		std::cout << contact->GetPhoneNumber() << "\n";
		std::cout << contact->GetEmail() << "\n";
	}
}

int main()
{
	#define _CRTDBG_MAP_ALLOC
	#include <stdlib.h>
	#include <crtdbg.h>

	Contact contact1 = Contact();
	Contact contact2(contact1);



	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
	
	char InputNumber[20] = {};

	while (true)
	{
		PrintMain();

		std::cin >> InputNumber;
		if (atoi(InputNumber)==1)
		{
			PrintAdd();
		}
		else if (atoi(InputNumber) == 2)
		{
			PrintFind();
		}
		else if (atoi(InputNumber) == 3)
		{
			PrintDelete();
		}
		else if (atoi(InputNumber)==4)
		{
			PrintAll();
		}
		else if ( (!strcmp(InputNumber,"q")) || (!strcmp(InputNumber, "Q")) )
		{
			break;
		}
		else {
			"잘못 입력하셨습니다. 다시 입력해주세요.\n";
		}
	}

	delete addressbook;
}

