#include <string>
using namespace std;
class computer
{
public:
	computer();

	void computer_make(string c_make);
	string computer_make();
	
	void computer_model(string c_model);
	string computer_model();
	
	void computer_CPU(string c_CPU);
	string computer_CPU();
	
	void computer_RAM(int c_RAM);
	int computer_RAM();

	void computer_HD(string c_HD);
	string computer_HD();

	void computer_type(string c_type);
	string computer_type();

	void computer_cost(float c_cost);
	float computer_cost();

private:

	string m_c_make;
	string m_c_model;
	string m_c_CPU;
	int m_c_RAM;
	string m_c_HD;
	string m_c_type;
	float m_c_cost;

};

computer::computer()
{
	m_c_make = "Lenovo";
	m_c_model = "LE100A";
	m_c_CPU = "Intel";
	m_c_RAM = 32; //GB
	m_c_HD = "HD";
	m_c_type = "Laptop";
	m_c_cost = 500.00;
}

void computer::computer_make(string c_make)
{
	m_c_make = c_make;
}
string computer::computer_make()
{
	return m_c_make;
}

void computer::computer_model(string c_model)
{
	m_c_model = c_model;
}
string computer::computer_model()
{
	return m_c_model;
}

void computer::computer_CPU(string c_CPU)
{
	m_c_CPU = c_CPU;
}
string computer::computer_CPU()
{
	return m_c_CPU;
}

void computer::computer_RAM(int c_RAM)
{
	m_c_RAM = c_RAM;
}
int computer::computer_RAM()
{
	return m_c_RAM;
}

void computer::computer_HD(string c_HD)
{
	m_c_HD = c_HD;
}
string computer::computer_HD()
{
	return m_c_HD;
}

void computer::computer_type(string c_type)
{
	m_c_type = c_type;
}
string computer::computer_type()
{
	return m_c_type;
}

void computer::computer_cost(float c_cost)
{
	if (m_c_make == "Lenovo")
		c_cost = c_cost + 1200.00f;
	else if (m_c_make == "HP")
		c_cost = c_cost + 1000.00f;
	else
		c_cost = c_cost + 2000.00f;


	if (m_c_CPU == "Intel")
		c_cost = c_cost + 200.00f;


	if (m_c_RAM == 16)
		c_cost = c_cost + 300.00f;
	else if (m_c_RAM == 32)
		c_cost = c_cost + 500.00f;


	if (m_c_HD == "SSD")
		c_cost = 500.00f;

	if (m_c_type == "Laptop")
		c_cost = c_cost + 300.00f;
	else if (m_c_type == "Tablet")
		c_cost = c_cost - 200.00f;
}