#include <iostream>
#include <map>
using namespace std;
/*HW
* перегружаем необходимые логические операции для добавления своего типа в контейнер map.
* операции > < сравниваем возраст 2х объектов
*/

class Student
{
	string name;
	int age; // key
public:
	Student() { age = 0; }
	Student(string n, int a) { name = n; age = a; }
	void Print()
	{
		cout << "Name: " << name << "\tAge: " << age << endl;
	}
	// getter , setter
	string GetName()
	{
		return name;
	}
	void Setname(string n)
	{
		name = n;
	}

	int GetAge()
	{
		return age;
	}
	void SetAge(int a)
	{
		age = a;
	}

	bool operator < (const Student& obj) const
	{
		return age < obj.age;
	}

	bool operator > (const Student& obj) const
	{
		return age > obj.age;
	}
};
typedef pair<Student, Student>  mypair;

int main()
{
	setlocale(0, "ru");
	map<Student, Student> dict;
	int age;
	string name;
	for (int i = 0; i < 5; i++)
	{
		cout << "Enter name: ";
		cin >> name;
		cout << "Enter age: ";
		cin >> age;
		Student obj(name, age);
		dict.insert(mypair(obj, obj));
	}

	//for (auto el : dict)
	//{
	//	cout << el.first << ": " << el.second << endl;
	//}
	//string age;
	//cin >> str;
	//
	//auto ptr = dict.find(str);

	//cout << ptr->second << endl;

	//cout << dict[str] << endl;


}