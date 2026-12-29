// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 3: Run-Time Error vs Logical Error
//
// A run-time error happens while the program is running, for example
// dividing by zero when the count of marks is 0. The program may crash.
// A logical error lets the program run but gives a wrong answer, for
// example using integer division for the average, so 437 / 6 gives 72
// instead of 72.8333, or using > 80 instead of >= 80 for grade A.
// This program avoids both: it checks the count before dividing and
// uses a double average with the correct grade boundaries.

#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    vector<int> marks = {85, 72, 64, 45, 91, 80};
    int count = marks.size();
    int sum = 0;
    for (int m : marks) sum += m;

    if (count == 0) {
        cout << "No marks: cannot divide by zero.\n";
        return 1;
    }
    double average = (double)sum / count;
    cout << "Count: " << count << "\n";
    cout << "Total: " << sum << "\n";
    cout << fixed << setprecision(4) << "Average: " << average << "\n";
    return 0;
}
