#include "MyString.h"
#include <iostream>

MyString::MyString()
{
    this->data = nullptr;
}

MyString::MyString(const char* str)
{
    this->length = strlen(str);                    
    this->data = new char[this->length + 1];       
    strcpy_s(this->data, this->length + 1, str);   
}

MyString::MyString(const MyString& other)
{
    this->length = other.length;
    if (other.data) {
        this->data = new char[this->length + 1];     
        strcpy_s(this->data, this->length + 1, other.data);
    }
    else {
        this->data = new char[1];   
        this->data[0] = '\0';
        this->length = 0;
    }
}


MyString& MyString::operator=(const MyString& other)
{
    if (this == &other)
        return *this;


    char* new_data = new char[other.length + 1];
    std::memcpy(new_data, other.data, other.length + 1);

    delete[] data;
    data = new_data;
    length = other.length; 
    return *this;
}

int MyString::size()
{
    return this->length;
}

void MyString::empty()
{
    if (this->data == nullptr) {
        cout << "row empty" << endl;
    }
    else {
        for (int i = 0; i < this->length; i++) {
            cout << data[i];
        }
        cout << endl;
    }
}
char* MyString::c_str()
{
    char* a = data;
    return a;
}

char MyString::at(int index)
{
    cout << this->data[index] << endl;
    return this->data[index];
}

void MyString::push_back(char c) {
    char* new_data = new char[this->length + 2]; 

    for (int i = 0; i < this->length; i++) {
        new_data[i] = this->data[i];
    }

    new_data[this->length] = c;
    new_data[this->length + 1] = '\0';

    delete[] this->data;
    this->data = new_data;
    this->length += 1;
}

void MyString::pop_back() {
    if (this->length == 0 || this->data == nullptr) {
        return;
    }
    this->length -= 1;                        
    char* new_data = new char[this->length + 1]; 
    for (int i = 0; i < this->length; i++) {
        new_data[i] = this->data[i];          
    }
    new_data[this->length] = '\0';            
    delete[] this->data;                
    this->data = new_data;                     
}

void MyString::clear()
{
    delete[] data;
}

void MyString::append(const char* str)
{
    int SIZE = strlen(str);
    char* new_data= new char[this->length + SIZE + 1];
    for (int i = 0; i < this->length; i++) {
        new_data[i] = this->data[i];
    }
    for (int u = 0; u < SIZE; u++) {
        new_data[this->length + u] = str[u];
    }
    delete[] this->data;
    new_data[this->length + SIZE] = '\0';
    this->length += SIZE;
    this->data = new_data;
}

void MyString::assign(const char* str)
{
    if (str == nullptr) {
        delete[] this->data;
        this->data = new char[1];
        this->data[0] = '\0';
        this->length = 0;
        return;
    }

    int SIZE = strlen(str);
    char* new_data = new char[SIZE + 1]; 

    for (int  i = 0; i < SIZE; i++) {
        new_data[i] = str[i];
    }

    new_data[SIZE] = '\0';

    delete[] this->data;   
    this->data = new_data;
    this->length = SIZE;
}

int MyString::find(char c)
{
    for (int i = 0; i < this->length; ++i) {
        if (this->data[i] == c) {
            return (i); 
        }
    }
    return -1; 
}

MyString MyString::substr(int pos, int count) const
{
    if (pos >= this->length) {
        return MyString(""); 
    }

    if (pos + count > this->length) {
        count = this->length - pos;
    }

    char* sub = new char[count + 1]; 

    for (int i = 0; i < count; ++i) {
        sub[i] = this->data[pos + i];
    }
    sub[count] = '\0';

    MyString result(sub);
    delete[] sub;
    return result;
}



void MyString::resize(int newSize)
{
    char* new_data = new char[newSize + 1];

    size_t minSize = (newSize < this->length) ? newSize : this->length;

    for (size_t i = 0; i < minSize; ++i) {
        new_data[i] = this->data[i];
    }


    for (size_t i = minSize; i < newSize; ++i) {
        new_data[i] = '\0';
    }

    new_data[newSize] = '\0';

    delete[] this->data;
    this->data = new_data;
    this->length = newSize;
}


MyString::~MyString()
{
    delete[] data;
}
