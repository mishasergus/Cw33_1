#include<string>
#include<vector>
#include<iostream>
#include<fstream>
#include"Stud.h"

#ifdef MathMetods_Export
#define MathMetods_API __declspec(dllexport)
#else
#define MathMetods_API __declspec(dllimport)
#endif
extern "C" {
	MathMetods_API float multiply(float a, float b);
	MathMetods_API float divide(float a, float b);
}
class MathMetods_API StudentService {
public:
	void writeToFile(Student obj);
	void readFromFile();
};