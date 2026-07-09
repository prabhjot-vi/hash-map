#include <iostream>
#include <string>
#include <array>
#include <vector>

class HashMap
{
private:
    size_t m_size;
    std::vector<std::string> m_buffer;

public:
    HashMap(size_t limit)
        : m_size(limit)
    {
        m_buffer.resize(m_size, "");
    }

    void add(const std::string &key, const std::string &value)
    {
        const size_t index = hash(key);

        if (!m_buffer.at(index).empty())
        {
            std::cerr << "Colision Accured at: " << index << '\n';
        }

        m_buffer.at(index) = value;
    }

    const std::string &get(const std::string &key) const
    {
        return m_buffer.at(hash(key));
    }

    const std::vector<std::string> getBuffer() const
    {
        return m_buffer;
    }

    size_t getSize() const
    {
        return m_size;
    }

private:
    size_t hash(const std::string &str) const
    {
        size_t sum{0};
        for (size_t index{0}; index < str.length(); ++index)
        {
            sum += str.at(index);
        }

        return sum % m_size;
    }
};

std::ostream &operator<<(std::ostream &oStr, const HashMap &hMap)
{
    oStr << "HashMap("
}

int main()
{
    HashMap hMap{256};

    hMap.add("name", "Prabhjot Singh");

    std::cout << "Name: " << hMap.get("name") << '\n';

    return 0;
}