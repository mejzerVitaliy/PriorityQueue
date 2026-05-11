#include <iostream>
#include <queue> // std::priority_queue

int main()
{
    //                                  Функції
    //
    // 8. std::swap(std::queue<T>& s1, std::queue<T>& s2) - міняє вміст двох черг
    //
    //                                   Приклад 
    bool Compare(int value1, int value2)
    {
        return value1 < value2;
    }

    auto compare = [](int value1, int value2) {return value1 < value2; };

    std::priority_queue<int, std::vector<int>, compare> queue;

    queue.push(100); // <
    queue.push(20); // <
    queue.push(80); // <
    queue.push(50); // <
    while (!queue.empty())
    {
        int value = queue.top();
        std::cout << value << " ";
        queue.pop();
    }

    std::cout << std::endl;
}