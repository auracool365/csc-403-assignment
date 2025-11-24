#include "calculator.h"
#include "quadratic.h"
#include "student_database.h"

int main() {

    //1. Calculation usage
     calculator();

    //2. Quadratic usage
    quadratic();

    //3. Student database
    Student::open_database();

    return 0;
}