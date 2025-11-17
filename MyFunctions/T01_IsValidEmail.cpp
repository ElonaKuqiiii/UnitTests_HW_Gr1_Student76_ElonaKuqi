#include "T01_IsValidEmail.h"
#include <string>

using namespace std;

bool IsValidEmail(const string& email)
{
    size_t atPos = email.find('@');
    if (atPos == string::npos)
        return false;

    if (atPos < 1)
        return false;

    string afterAt = email.substr(atPos + 1);

    size_t dotPos = afterAt.find('.');
    if (dotPos == string::npos)
        return false;

    size_t lastDot = afterAt.rfind('.');
    string domain = afterAt.substr(lastDot + 1);

    if (domain.length() < 2)
        return false;

    return true;
}