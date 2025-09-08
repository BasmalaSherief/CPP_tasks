#include <cstddef>
#include <iostream>
#include <cstring>

using namespace std;

class String
{
    private:
        char* data;
        size_t length;
    public:
        String() : data(nullptr), length(0) {}
        String(const char* s)
        {
            length = strlen(s);
            data = new char[length+1];
            strcpy(data,s);
        }
        const char* getString () const;
        size_t getLength () const;

};
const char* String::getString() const
{
    return data;
}
size_t String::getLength() const
{
    return length;
}

int main() {
    String text("Basmala Sherief");
    cout << "The string: " << text.getString() << endl;
    cout << "Its length: " << text.getLength() << endl;
    return 0;
}