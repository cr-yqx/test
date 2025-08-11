#include<iostream>
using namespace std;

//利用虚继承 解决菱形继承
//动物类
class Animal
{
public:
	int Age;
};

//羊类
class Sheep:virtual public Animal{};

//驼类
class Tuo:virtual public Animal{};

//羊驼类
class SheepTuo:public Sheep,public Tuo{};

void test01()
{
	SheepTuo st;
	st.Sheep:: Age = 18;
	st.Tuo::Age = 28;

	cout << "st.Sheep:: Age =" << st.Sheep::Age << endl;
	cout << "st.Tuo:: Age =" << st.Tuo::Age << endl;
	cout << "st.Age =" << st.Age << endl;
}

int main()
{
	test01();
	system("pause");
	return 0;
}