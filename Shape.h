#pragma once
#include <string>
#include <iostream>

class Shape
{
private:
	std::string name;
public:
	Shape(std::string setName);
	
	virtual void print_info();
	
	virtual ~Shape();

protected:
	std::string get_name() const;
};
