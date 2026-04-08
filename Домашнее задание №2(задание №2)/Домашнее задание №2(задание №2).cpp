// Домашнее задание №2(задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <exception>

class Smart_Array
{
private:
	int size;
	int* arr;
public:
	Smart_Array(int size_array)
	{
		this->size = size_array;
		arr = new int[size_array]();
	}
	void add_element(int new_element)
	{
		int* new_arr = new int[size + 1];
		for (int i = 0; i < size; i++)
		{
			new_arr[i] = arr[i];
		}
		new_arr[size] = new_element;
		delete[] arr;
		arr = new_arr;
		size++;
	}
	void print_smart_array()
	{
		std::cout << "Smart array:";
		for (int i = 0; i < size; i++)
		{
			std::cout << arr[i] << " ";
		}
	}
	int get_element(int i)
	{
		if (i >= size)
		{
			throw std::length_error("Exceeding the allowed length massive");
		}
		return arr[i];

	}
	~Smart_Array()
	{
		delete[] arr;

	}
	Smart_Array& operator=(const Smart_Array& other)
	{
		if (this == &other)
			return *this;

		int* new_arr = new int[other.size]();


		for (int i = 0; i < other.size; i++)
		{
			new_arr[i] = other.arr[i];
		}
		delete[] arr;
		arr = new_arr;
		size = other.size;

		return *this;
	}
};


int main()
{
	Smart_Array arr(5);
	arr.add_element(1);
	arr.add_element(4);
	arr.add_element(155);

	arr.print_smart_array();
	std::cout << std::endl;

	Smart_Array new_array(2);
	new_array.add_element(44);
	new_array.add_element(34);
	new_array.print_smart_array();
	std::cout << std::endl;
	arr = new_array;
	arr.print_smart_array();
	return 0;
}