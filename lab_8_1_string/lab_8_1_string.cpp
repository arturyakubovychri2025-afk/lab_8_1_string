#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool While(char c)
{
    c = tolower(c);
    return string("while").find(c) != string::npos;
}

void Replace(const string& src, string& dest, size_t index = 0)
{
    if (index >= src.size())
        return;

    if (While(src[index]))
        dest += "**"; 
    else
        dest += src[index];

    Replace(src, dest, index + 1);
}

int main()
{
    string str;
    string result;

    cout << "Enter string: ";
    getline(cin, str);

    Replace(str, result);

    cout << "Modified string: " << result << endl;

    return 0;
}
