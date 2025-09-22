#pragma once
#include <iostream>
using namespace std;
class MyString
{
	char* data;
	int length;
public:
	MyString();
	MyString(const char* str);
	MyString(const MyString& other);
	MyString& operator=(const MyString& other);
	void get_data() { cout << this->data << endl; }
	int size(); 
	void empty(); 
	char* c_str();
	char at(int index);
	void push_back(char c); 
	void pop_back(); 
	void clear(); 
	void append(const char* str);
	void assign(const char* str); 
	int find(char c);
	MyString substr(int pos, int count) const;
	void resize(int newSize);
	~MyString();
};