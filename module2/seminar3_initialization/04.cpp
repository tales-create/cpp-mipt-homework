#include <iostream>
#include <string>
#include <vector>

using std::cout;
using std::endl;
using std::string;
using std::vector;

int main()
{
    int* a = new int{123};

    string* b = new string{"Cats and Dogs"};

    int* c = new int[5]{10, 20, 30, 40, 50};

    vector<int>* d = new vector<int>{10, 20, 30, 40, 50};

    string* e = new string[3]{"Cat", "Dog", "Mouse"};

    cout << *a << endl;
    cout << *b << endl;

    for (int i = 0; i < 5; ++i)
        cout << c[i] << " ";

    cout << endl;

    for (int i = 0; i < 5; ++i)
        cout << (*d)[i] << " ";

    cout << endl;

    for (int i = 0; i < 3; ++i)
        cout << e[i] << " ";

    cout << endl;

    delete a;
    delete b;
    delete[] c;
    delete d;
    delete[] e;

    return 0;
}
