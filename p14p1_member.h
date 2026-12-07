#include <string>
using namespace std;
class member
{
public:
	// contructor method used to set default values
	member();

	// Need a Set and Get method/function
	void member_first_name(string fn);
	string member_first_name();
	void member_last_name(string ln);
	string member_last_name();

	void member_age(int age);
	int member_age();

	void membership_type(string mtype);
	string membership_type();

	void membership_cost(float cost);
	float membership_cost();


protected:
	string p_fn;
	string p_ln;
	int p_age;
	string p_mtype;
	float p_cost;


}; // end of the class
// constructor method
member::member()
{
	p_fn = "Not Entered";
	p_ln = "Not Entered";
	p_mtype = "Not Entered";
	p_age = 18;
	p_cost = 0.00;
}
// methods

void member::member_first_name(string fn)
{
	p_fn = fn;
}
string member::member_first_name()
{
	return p_fn;
}

void member::member_last_name(string ln)
{
	p_ln = ln;
}
string member::member_last_name()
{
	return p_ln;
}

void member::membership_type(string mtype)
{
	p_mtype = mtype;
}
string member::membership_type()
{
	return p_mtype;
}

void member::member_age(int age)
{
	p_age = age;
}
int member::member_age()
{
	return p_age;
}

void member::membership_cost(float cost)
{

	if (p_mtype == "Gold")
		cost = 1200.00f;
	else if (p_mtype == "Silver")
		cost = 1000.00f;
	else
		cost = 500.00f;

	if (p_age > 50)
		cost = cost * 0.10f;
}