// Домашнее задание №2(задание № 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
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
	
};


int main()
{
	try {
		Smart_Array arr(5);
		arr.add_element(1);
		arr.add_element(4);
		arr.add_element(155);
		arr.add_element(14);
		arr.add_element(15);
		arr.print_smart_array();
		std::cout << arr.get_element(1) << std::endl;
	}
	catch (const std::exception& ex) {
		std::cout << ex.what() << std::endl;
	}
	return 0;
}


