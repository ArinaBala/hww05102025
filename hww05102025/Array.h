#pragma once
#include <iostream>
using namespace std;

template <class T>
class Array
{
    T* arr;
    int size;
    int grow;
    int count;

public:
    Array()
    {
        size = 0;
        grow = 1;
        arr = nullptr;
        count = 0;
    }

    Array(int newSize, int newGrow)
    {
        if (newSize < 0)
        {
            size = 0;
        }
        else
        {
            size = newSize;
        }

        if (newGrow > 0)
        {
            grow = newGrow;
        }
        else
        {
            grow = 1;
        }

        if (size > 0)
        {
            arr = new T[size];
        }
        else
        {
            arr = nullptr;
        }

        count = 0;
    }

    ~Array()
    {
        if (arr != nullptr)
        {
            delete[] arr;
            arr = nullptr;
        }
        size = 0;
        count = 0;
    }

    int GetSize() const
    {
        return size;
    }

    void SetSize(int newSize, int newGrow)
    {
        if (newGrow > 0)
        {
            grow = newGrow;
        }
        else
        {
            grow = 1;
        }

        if (newSize == size)
        {
            return;
        }

        T* newArr = nullptr;
        if (newSize > 0)
        {
            newArr = new T[newSize];
        }

        int elementsToCopy;
        if (newSize < count)
        {
            elementsToCopy = newSize;
        }
        else
        {
            elementsToCopy = count;
        }

        for (int i = 0; i < elementsToCopy; i++)
        {
            newArr[i] = arr[i];
        }

        if (arr != nullptr)
        {
            delete[] arr;
        }

        arr = newArr;
        size = newSize;

        if (count > size)
        {
            count = size;
        }
    }

    int GetUpperBound() const
    {
        if (count > 0)
        {
            return count - 1;
        }
        else
        {
            return -1;
        }
    }

    bool IsEmpty() const
    {
        if (count == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void FreeExtra()
    {
        if (size == count)
        {
            return;
        }

        T* newArr = nullptr;
        if (count > 0)
        {
            newArr = new T[count];
            for (int i = 0; i < count; i++)
            {
                newArr[i] = arr[i];
            }
        }

        if (arr != nullptr)
        {
            delete[] arr;
        }

        arr = newArr;
        size = count;
    }

    void RemoveAll()
    {
        if (arr != nullptr)
        {
            delete[] arr;
            arr = nullptr;
        }
        size = 0;
        count = 0;
    }

    T GetAt(int index) const
    {
        if (index >= 0 && index < count)
        {
            return arr[index];
        }
        else
        {
            cout << "Error" << endl;
            return T();
        }
    }

    void SetAt(int index, const T& value)
    {
        if (index >= 0 && index < size)
        {
            arr[index] = value;

            if (index >= count)
            {
                count = index + 1;
            }
        }
        else
        {
            cout << "Error" << endl;
        }
    }

    T& operator[](int index)
    {
        if (index >= 0 && index < count)
        {
            return arr[index];
        }
        else
        {
            cout << "Error" << endl;
            return arr[0];
        }
    }

    void Add(const T& value)
    {
        if (count == size)
        {
            SetSize(size + grow, grow);
        }

        arr[count] = value;
        count++;
    }

    void Append(const Array<T>& other)
    {
        if (other.count == 0)
        {
            return;
        }

        if (count + other.count > size)
        {
            SetSize(count + other.count, grow);
        }

        for (int i = 0; i < other.count; i++)
        {
            arr[count] = other.arr[i];
            count++;
        }
    }

    Array<T>& operator=(const Array<T>& other)
    {
        if (this != &other)
        {
            if (arr != nullptr)
            {
                delete[] arr;
            }

            size = other.size;
            grow = other.grow;
            count = other.count;

            if (size > 0)
            {
                arr = new T[size];
            }
            else
            {
                arr = nullptr;
            }

            for (int i = 0; i < count; i++)
            {
                arr[i] = other.arr[i];
            }
        }

        return *this;
    }

    T* GetData()
    {
        return arr;
    }

    void InsertAt(int index, const T& value)
    {
        if (index < 0)
        {
            index = 0;
        }

        if (index > count)
        {
            index = count;
        }

        if (count == size)
        {
            SetSize(size + grow, grow);
        }

        for (int i = count; i > index; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[index] = value;
        count++;
    }
};
