#include<iostream>
#include<string>
#include"Mystring.h"
using namespace std;

int main()
{
	/*std::string s1 = "hello";
	std::string s2("world");
	std::string s3 = s1 + s2;*/



	MyString  s1 = "hello";
	MyString  s2("world");
	MyString mystring("number one,  ");
	MyString mystring1("number one.   ");
	//MyString mystring2 = mystring1;
	//MyString mystring23=mystring2 + mystring1;
	//cout << mystring23.GetPointer() << endl;

	MyString s3(s1.operator+(s2));
	cout << s3.GetPointer() << endl;

	




	return 0;
}