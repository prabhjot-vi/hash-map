#include <iostream>
#include <string>

int hash(const std::string &str, int limit)
{
    int sum{0};
    for (size_t index{0}; index < str.length(); ++index)
    {
        sum += str.at(index);
    }

    return sum % limit;
}

int main()
{
    const int limit{256};
    const std::string key{"Hello World"};
    const int h{hash(key, limit)};

    std::cout << "\"" << key << "\": " << h << '\n';
    return 0;
}