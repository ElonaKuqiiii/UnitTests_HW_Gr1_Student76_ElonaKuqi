#include "T03_ContainsBadWords.h"
#include <algorithm>
using namespace std;

bool ContainsBadWords(const string& text, int N)
{
   
    string bad1 = "idiot";
    string bad2 = "stupid";

    string bad3;
    if (N % 3 == 0)      bad3 = "hate";
    else if (N % 3 == 1) bad3 = "noob";
    else                 bad3 = "trash";

    string lower = text;
    transform(lower.begin(), lower.end(), lower.begin(), ::tolower);

    
    if (lower.find(bad1) != string::npos) return true;
    if (lower.find(bad2) != string::npos) return true;
    if (lower.find(bad3) != string::npos) return true;

    return false;
}
