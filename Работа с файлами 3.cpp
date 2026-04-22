#include <iostream>
#include <fstream>
int main()
{
    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++)
    {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }
    std::ofstream File("in.txt");
    if (File.is_open())
    {
        File << size << std::endl;
        for (int i = size - 1; i >= 0; i--)
        {
            File << arr[i] << " ";
        }
        File << std::endl;
        File.close();
        delete[] arr;
        return 0;
    }
}

