#include<iostream>
using namespace std;


class Base1
{
public:
	Base1()
	{
		A = 100;
	}


	int A;
};

class Base2
{
public:
	Base2()
	{
		B = 100;
	}


	int B;
};

//子类继承两个父类
class Son:public Base1, public Base2
{
public:
	Son()
	{
		C = 200;
		D = 123;
	}

	int C;
	int D;
};

void test01()
{
	Son s;
	cout << "sizeof Son = " << sizeof(s) << endl;
}
int main()
{
	test01();

	system("pause");
	return 0;
}