#include <iostream>
#include <string>
#include <new>

using std::cout;
using std::endl;
using std::string;

int main()
{
    string a{"Cat"};
    cout << a << endl;

    string* b = new string{"Dog"};
    cout << *b << endl;
    delete b;

    alignas(string) char x[sizeof(string)];

    string* c = new (x) string{"Elephant"};
    cout << *c << endl;
    c->~string();

    return 0;
}
