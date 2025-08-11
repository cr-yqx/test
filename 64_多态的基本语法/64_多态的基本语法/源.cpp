#include<iostream>
using namespace std;

//多态
//动物类
class Animal
{
public:
	//虚函数
	virtual void speak()//实现缓绑定
	{
		cout << "动物在说话" << endl;

	}
};

class Cat :public Animal
{
public:
	void speak()
	{
		cout << "小猫在说话" << endl;
	}
};

class Dog :public Animal
{
public:
	void speak()
	{
		cout << "小狗在说话：汪汪汪" << endl;
	}
};


//地址早绑定，在编译阶段就确定了函数地址
void doSpeak(Animal &animal)
{
	animal.speak();
	
}

void test01()
{
	Cat cat;
	Dog dog;
	doSpeak(cat);
	doSpeak(dog);
}

int main()
{
	test01();

	system("pause");
	return 0;
}