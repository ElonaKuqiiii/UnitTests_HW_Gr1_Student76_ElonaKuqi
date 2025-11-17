#include "T04_PassedExam.h"
using namespace std;

bool PassedExam(double points, int N)
{
    // Pikët jashtë intervalit ? exception
    if (points < 0 || points > 100)
        throw invalid_argument("Points must be between 0 and 100.");

    // Llogarit kufirin sipas N
    double passLimit = 40 + (N % 21);

    // Kontrolli i kalimit
    return points > passLimit;
}
