#include <iostream>
using namespace std;

class Elevator
{
	int topFloor;
	int groundFloor;
	bool OnOff;
	bool works;
	int position;
public:
	Elevator(int ground, int top);
	void onOff(); // вкл выкл
	void setPosition(int pos); // установка этажа
	int GetPosition()const;
	void Call();
	void Print() const;
};

Elevator::Elevator(int ground, int top)
{
	groundFloor = ground;
	topFloor = top;
	OnOff = false;
	works = false;
	position = 0;
}

void Elevator::onOff()
{
	OnOff = !OnOff;
}

void Elevator::setPosition(int pos)
{
	this->position = pos;
}

int Elevator::GetPosition()const
{
	//this->position = 1000;
	return 0;
}

void Elevator::Call()
{

	int too;
	do
	{
		cout << "Введите этаж от " << groundFloor << " до " << topFloor << ": ";
		cin >> too;

		if (too < groundFloor || too > topFloor)
		{
			cout << "несуществующий этаж\n";
		}
	} while (too < groundFloor || too > topFloor);

	position = too;
	cout << "Текущая позиция  = " << position << endl;
}

void Elevator::Print() const
{
	cout << "Лифт\n";
	cout << "Нижний этаж: " << groundFloor << endl;
	cout << "Верхний этаж:  " << topFloor << endl;
	cout << "Вкл/Выкл " << (OnOff ? "Вкл" : "Выкл") << endl;
	cout << "Функционирование" << (works ? "Да" : "Нет") << endl;
	cout << "Текущая позиция  = " << position << endl;
}

int main()
{
	setlocale(0, "ru");
	Elevator el(1, 10);
	el.onOff();
	el.Call();
	el.Print();
}