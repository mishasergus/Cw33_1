#include <iostream>
#include<string>
#include<vector>
#include<fstream>
#include"MathMetods.h"
#include"Stud.h"

float add(float a, float b)
{
    return a + b;
}
float subtract(float a, float b)
{
    return a - b;
}


int main()
{
	std::cout << "Addition of 5.5 and 2.3: " << add(5.5f, 2.3f) << std::endl;
	std::cout << divide(8.0f, 2.0f) << std::endl;
	std::cout << multiply(3.0f, 4.0f) << std::endl;
	StudentService service;
	Student student1(1, "John Doe", "123 Main St", { 85.5f, 90.0f, 78.5f }, 20, "C++");
	service.writeToFile(student1);
	service.readFromFile();
}

