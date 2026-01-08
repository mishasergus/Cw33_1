#include<string>
#include<vector>
#include<iostream>
#include<fstream>

class Student
{
public:
	int id;
	std::string name;
	std::string address;
	std::vector<float> grades;
	int age;
	std::string lovelyProgrammingLanguage;
	Student(int id, std::string name, std::string address, std::vector<float> grades, int age, std::string lovelyProgrammingLanguage) {
		this->id = id;
		this->name = name;
		this->address = address;
		this->grades = grades;
		this->age = age;
		this->lovelyProgrammingLanguage = lovelyProgrammingLanguage;
	}
};