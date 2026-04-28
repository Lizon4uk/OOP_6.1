#include "Array.h"
#include <stdexcept>
using namespace std;

// конструктор: створює масив заданого розміру
Array::Array(const size_type& n)
{
    First = 0;
    Count = Size = n;
    elems = new value_type[Size];

    // заповнення нулями
    for (UINT i = 0; i < Size; i++)
        elems[i] = 0;
}

// конструктор копіювання
Array::Array(const Array& t)
    : Size(t.Size), Count(t.Count), First(t.First), elems(new value_type[Size])
{
    for (UINT i = 0; i < Size; ++i)
        elems[i] = t.elems[i];
}

// деструктор: звільнення пам’яті
Array::~Array()
{
    delete[] elems;
}

// оператор присвоєння
Array& Array::operator=(const Array& t)
{
    if (this != &t)
    {
        delete[] elems;

        Size = t.Size;
        Count = t.Count;
        First = t.First;

        elems = new value_type[Size];

        for (UINT i = 0; i < Size; i++)
            elems[i] = t.elems[i];
    }
    return *this;
}

// додати елемент в кінець
void Array::push_back(const value_type& v)
{
    if (Count == Size)
        resize(Size * 2);

    elems[Count++] = v;
}

// видалити останній елемент
void Array::pop_back()
{
    if (Count > 0)
        Count--;
}

// заповнити масив значенням
void Array::assign(const value_type& v)
{
    for (UINT i = 0; i < Count; i++)
        elems[i] = v;
}

// доступ до елемента (з перевіркою)
Array::reference Array::operator[](size_type index)
{
    if (index < Count)
        return elems[index];

    throw out_of_range("Index out of range");
}

// константний доступ до елемента
Array::const_reference Array::operator[](size_type index) const
{
    if (index < Count)
        return elems[index];

    throw out_of_range("Index out of range");
}

// зміна розміру масиву
void Array::resize(size_type newsize)
{
    value_type* data = new value_type[newsize];

    for (size_type i = 0; i < Count; i++)
        data[i] = elems[i];

    delete[] elems;

    elems = data;
    Size = newsize;
}

// обмін двох масивів
void Array::swap(Array& other)
{
    std::swap(elems, other.elems);
    std::swap(Size, other.Size);
}

// кількість елементів
Array::size_type Array::size() const { return Count; }

// місткість масиву
Array::size_type Array::capacity() const { return Size; }

// перевірка чи масив порожній
bool Array::empty() const { return Count == 0; }

// вивід масиву
ostream& operator<<(ostream& out, const Array& a)
{
    for (size_t i = 0; i < a.Count; i++)
        out << a.elems[i] << " ";

    out << endl;
    return out;
}