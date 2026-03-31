#include <vector>
#include <cassert>
#include <ostream>

template<typename T>
class Stack {
    private:
        std::vector<T> elems;   // elements

    public:
        void push(T const& elem);   // push element
        T pop();                 // pop element
        T const&top() const;        // return top element
        bool empty() const { return elems.empty(); }

        void printOn (std::ostream& strm) const;
        friend std::ostream& operator<< (std::ostream& strm, Stack<T> const& s) {
            s.printOn(strm);
            return strm;
        }
};

template<typename T>
void Stack<T>::push(T const& elem)
{
    elems.push_back(elem);
}

template<typename T>
T Stack<T>::pop()
{
    assert(!elems.empty());
    T elem = elems.back();
    elems.pop_back();
    return elem;
}

template<typename T>
T const& Stack<T>::top () const
{
    assert(!elems.empty());
    return elems.back();
}

template<typename T>
void Stack<T>::printOn (std::ostream& strm) const
{
    for (T const& elem : elems) {
        strm << elem << ' ';
    }
}
