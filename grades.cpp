// here we use the conditional statements to evaluate grades for a student
//input:score  output:grade
#include<iostream>
using namespace std;

int main() {
    double mark;
    cout << "Enter the Score of the Student: ";
    cin >> mark;
    if (mark==100) {cout << "The Perfect Score!!";
    }
    else if (mark>=90) {cout << "Grade: A+";        
    }
    else if (mark>=80) {cout << "Grade: A";         
    }
    else if (mark>=70) {cout << "Grade: B+";         
    }
    else if (mark>=60) {cout << "Grade: B";         
    }
    else if (mark>=50) {cout << "Grade: C+";         
    }
    else if (mark>=40) {cout << "Grade: C";         
    }
    else if (mark>=30) {cout << "Grade: D";         
    }
    else {cout << "The Student has failed the Subject.";
    }
    return 0;
}
