#include <iostream>
#include <cmath>
#include <string>
#include <sstream>
#include <algorithm>
#include <limits>
#include <bitset>
#include <vector>
#include <iomanip>

struct Question {
    std::string text;
    std::string answer;
};

std::string trim(const std::string &s) {
    size_t start = s.find_first_not_of(" \t");
    size_t end = s.find_last_not_of(" \t");
    return (start == std::string::npos) ? "" : s.substr(start, end - start + 1);
}

std::string normalize(const std::string &s) {
    std::string t;
    for (char c : s) {
        if (!isspace(c)) t += toupper(c);
    }
    return t;
}

void questionsQuiz() {
    std::vector<Question> quiz = {
        {"5 + 7 =", "12"},
        {"12 - 8 =", "4"},
        {"6 * 7 =", "42"},
        {"48 / 6 =", "8"},
        {"2/5 + 3/5 =", "1"},
        {"3/4 - 1/2 =", "1/4"},
        {"2^3 =", "8"},
        {"square root of 49 =", "7"},
        {"Solve x + 5 = 12", "7"},
        {"Solve 2x = 18", "9"},
        {"Binary 1010 to Decimal", "10"},
        {"Decimal 10 to Binary", "1010"},
        {"Hex 1F to Decimal", "31"},
        {"Hex A + 5 =", "F"},
        {"Octal 12 + 7 =", "21"},
        {"Matrix [[1,2],[3,4]] + [[5,6],[7,8]] sum (row0 col0)", "6"},
        {"Matrix [[1,2],[3,4]] - [[5,6],[7,8]] diff (row1 col1)", "-4"},
        {"Determinant of [[2,3],[1,4]]", "5"},
        {"Solve x^2 - 9 = 0", "3,-3"},
        {"2^5 =", "32"}
    };

    int score = 0;
    std::string userAnswer;

    std::cout << "\n=== MATH++ Quiz (20 Questions) ===\nAnswer the following questions:\n";

    for (size_t i = 0; i < quiz.size(); i++) {
        std::cout << i + 1 << ". " << quiz[i].text << " ";
        std::getline(std::cin >> std::ws, userAnswer);

        std::string normUser = normalize(trim(userAnswer));
        std::string normCorrect = normalize(trim(quiz[i].answer));

        if (normUser == normCorrect) {
            std::cout << "Correct!\n";
            score++;
        } else {
            std::cout << "Incorrect. Correct answer: " << quiz[i].answer << "\n";
        }
    }

    std::cout << "\nQuiz Complete! Your score: " << score << "/20\n";
    if (score >= 18) std::cout << "Excellent work!\n";
    else if (score >= 15) std::cout << "Great job!\n";
    else if (score >= 10) std::cout << "Good effort!\n";
    else std::cout << "Keep practicing!\n";
}

void menu(){
    std::cout << "***** MATH SYSTEM *****" << std::endl;
    std::cout << "Welcome to Mpholo's Math++, A math system designed to Make Math easy for you" << std::endl;
    std::cout << std::endl;

    std::cout << "0. Multiplication Tables" << std::endl;
    std::cout << "1. Addition & Subtraction" << std::endl;
    std::cout << "2. Multiplication & Division" << std::endl;
    std::cout << "3. Fractions & Decimals" << std::endl;
    std::cout << "4. Exponents & Roots" << std::endl;
    std::cout << "5. Algebra & Equations" << std::endl;
    std::cout << "6. Number Systems & Conversions" << std::endl;
    std::cout << "7. Matrices & Linear Algebra" << std::endl;
    std::cout << "8. Clear screen" << std::endl;
    std::cout << "9. Take a 20 questions quiz" << std::endl;
    std::cout << "10. Learning Section" << std::endl;
    std::cout << "11. Practice Problems" << std::endl;
    std::cout << "12. Math Formulas Reference" << std::endl;
    std::cout << "13. Exit" << std::endl;
}

void mtable(){
    int n;
    std::cout << "Enter a number to generate its multiplication table: ";
    std::cin >> n;

    std::cout << "Multiplication Table of " << n << ":" << std::endl;
    for (int i = 1; i <= 18; i++) {
        std::cout << n << " x " << i << " = " << n * i << std::endl;
    }
}

void addition(){
    int n; float v, sum=0;
    std::cout << "How many numbers?(Max 20)" << std::endl;
    std::cin >> n;
    if(n>20||n<1){
        std::cout << "Enter 1-20" << std::endl;
    }
    else{
        for(int i=1;i<=n;i++){
            std::cout << "Enter " << i << ": ";
            std::cin >> v;
            sum=sum+v;
        }
    }
    std::cout << "Sum is: " << sum << std::endl;
}

void option1menu(){
    std::cout << "1. Addition" << std::endl;
    std::cout << "2. Subtraction" << std::endl;
}

void subtraction(){
    int n;
    float v, difference = 0;
    std::cout << "How many numbers do you want to perform subtraction on?(Max 20)" << std::endl;
    std::cin >> n;
    if(n>20 || n<1){
        std::cout << "Please enter a number between 1 and 20" << std::endl;
    }
    else{
        for(int i=1;i<=n;i++){
            std::cout << "Enter number " << i << ": ";
            std::cin >> v;
            if(i==1) difference=v;
            else difference=difference-v;
        }
    }
    std::cout << "Difference is: " << difference << std::endl;
}

void multiplication(){
    int n; float v,product=1;
    std::cout << "How many numbers?(Max 20)" << std::endl;
    std::cin >> n;
    if(n>20||n<1){
        std::cout << "Enter 1-20" << std::endl;
    }
    else{
        for(int i=1;i<=n;i++){
            std::cout << "Enter " << i << ": ";
            std::cin >> v;
            product=product*v;
        }
    }
    std::cout << "Product is: " << product << std::endl;
}

void division(){
    int n; float v,quotient=0;
    std::cout << "How many numbers?(Max 20)" << std::endl;
    std::cin >> n;
    if(n>20||n<1){
        std::cout << "Enter 1-20" << std::endl;
    }
    else{
        for(int i=1;i<=n;i++){
            std::cout << "Enter " << i << ": ";
            std::cin >> v;
            if(i==1) quotient=v;
            else{
                if(v==0){
                    std::cout << "Divide by 0 not allowed" << std::endl;
                    return;
                }
                quotient=quotient/v;
            }
        }
    }
    std::cout << "Quotient is: " << quotient << std::endl;
}

void showMultiplicationTablesRules() {
    std::cout << "Multiplication is a way of adding the same number repeatedly." << std::endl;
    std::cout << "Example 1: 2 * 5 = 10" << std::endl;
    std::cout << "Example 2: 7 * 3 = 21" << std::endl << std::endl;
}

void showAdditionSubtractionRules() {
    std::cout << "Addition combines numbers to get a total." << std::endl;
    std::cout << "Example 1 (Addition): 45 + 27 = 72" << std::endl;
    std::cout << "Example 2 (Subtraction): 100 - 38 = 62" << std::endl << std::endl;
}

void showMultiplicationDivisionRules() {
    std::cout << "Multiplication is repeated addition." << std::endl;
    std::cout << "Example 1 (Multiplication): 6 * 8 = 48" << std::endl;
    std::cout << "Example 2 (Division): 56 / 7 = 8" << std::endl << std::endl;
}

void showFractionsDecimalsRules() {
    std::cout << "Fractions represent parts of a whole." << std::endl;
    std::cout << "Example 1: 1/2 = 0.5" << std::endl;
    std::cout << "Example 2: 3/4 = 0.75" << std::endl << std::endl;
}

void showExponentsRootsRules() {
    std::cout << "Exponents show repeated multiplication." << std::endl;
    std::cout << "Example 1: 2^3 = 8" << std::endl;
    std::cout << "Example 2: sqrt(49) = " << std::sqrt(49) << std::endl;
}

void showAlgebraRules() {
    std::cout << "Algebra uses letters to represent unknown numbers." << std::endl;
    std::cout << "Example 1: x + 5 = 12 -> x = 7" << std::endl;
    std::cout << "Example 2: 2x = 18 -> x = 9" << std::endl << std::endl;
}

void showNumberSystemsRules() {
    std::cout << "Numbers can be written in different bases." << std::endl;
    std::cout << "Example 1: Decimal 10 = Binary 1010" << std::endl;
    std::cout << "Example 2: Binary 1111 = Decimal 15" << std::endl << std::endl;
}

void showMatricesRules() {
    std::cout << "A matrix is a rectangular array of numbers." << std::endl;
    std::cout << "Example 1 (Addition):" << std::endl;
    std::cout << "[1 2] + [5 6] = [6 8]" << std::endl;
    std::cout << "[3 4]   [7 8]   [10 12]" << std::endl;
    std::cout << "Example 2 (Multiplication by scalar 2):" << std::endl;
    std::cout << "2 * [1 3] = [2 6]" << std::endl;
    std::cout << "    [2 4]   [4 8]" << std::endl << std::endl;
}

void fractionsDecimals() {
    int choice;
    std::cout << "\n***** FRACTIONS & DECIMALS *****\n";
    std::cout << "1. Convert Fraction to Decimal\n";
    std::cout << "2. Convert Decimal to Fraction (approximate)\n";
    std::cout << "3. Add Two Fractions\n";
    std::cout << "4. Subtract Two Fractions\n";
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    switch (choice) {
        case 1: {
            double numerator, denominator;
            std::cout << "Enter numerator: ";
            std::cin >> numerator;
            std::cout << "Enter denominator: ";
            std::cin >> denominator;
            if (denominator == 0) {
                std::cout << "Error: Denominator cannot be zero!\n";
            } else {
                std::cout << "Decimal value: " << numerator / denominator << "\n";
            }
            break;
        }

        case 2: {
            double decimal;
            std::cout << "Enter a decimal number: ";
            std::cin >> decimal;

            std::string s = std::to_string(decimal);
            size_t pos = s.find('.');
            int decimals = (pos == std::string::npos) ? 0 : (s.size() - pos - 1);

            int denominator = 1;
            for (int i = 0; i < decimals; i++) denominator *= 10;
            int numerator = static_cast<int>(decimal * denominator);

            for (int i = 2; i <= numerator && i <= denominator; i++) {
                while (numerator % i == 0 && denominator % i == 0) {
                    numerator /= i;
                    denominator /= i;
                }
            }

            std::cout << "Fraction: " << numerator << "/" << denominator << "\n";
            break;
        }

        case 3: {
            int n1, d1, n2, d2;
            std::cout << "Enter fraction 1 (numerator denominator): ";
            std::cin >> n1 >> d1;
            std::cout << "Enter fraction 2 (numerator denominator): ";
            std::cin >> n2 >> d2;

            int numerator = (n1 * d2) + (n2 * d1);
            int denominator = d1 * d2;

            for (int i = 2; i <= numerator && i <= denominator; i++) {
                while (numerator % i == 0 && denominator % i == 0) {
                    numerator /= i;
                    denominator /= i;
                }
            }

            std::cout << "Sum of fractions: " << numerator << "/" << denominator << "\n";
            break;
        }

      case 4: {
    int n1, d1, n2, d2;
    std::cout << "Enter fraction 1 (numerator denominator): ";
    std::cin >> n1 >> d1;
    std::cout << "Enter fraction 2 (numerator denominator): ";
    std::cin >> n2 >> d2;


    int numerator, denominator;
    if (d1 == d2) {
        numerator = n1 - n2;
        denominator = d1;
    } else {
        numerator = (n1 * d2) - (n2 * d1);
        denominator = d1 * d2;
    }


    for (int i = 2; i <= abs(numerator) && i <= denominator; i++) {
        while (numerator % i == 0 && denominator % i == 0) {
            numerator /= i;
            denominator /= i;
        }
    }

    std::cout << "Difference of fractions: " << numerator << "/" << denominator << "\n";
    break;
}

        default:
            std::cout << "Invalid choice!\n";
    }
}

void solveLinearEquation() {
    std::cin.ignore();
    std::string eq;
    std::cout << "Enter linear equation in format ax + b = c (e.g., 2x + 5 = 11): ";
    std::getline(std::cin, eq);

    eq.erase(remove(eq.begin(), eq.end(), ' '), eq.end());
    size_t xPos = eq.find('x');
    size_t equalPos = eq.find('=');

    if (xPos == std::string::npos || equalPos == std::string::npos) {
        std::cout << "Invalid format!\n";
        return;
    }

    double a = 1.0, b = 0.0, c = 0.0;

    std::string aStr = eq.substr(0, xPos);
    if (aStr == "" || aStr == "+") a = 1;
    else if (aStr == "-") a = -1;
    else a = std::stod(aStr);

    std::string bStr = eq.substr(xPos + 1, equalPos - xPos - 1);
    if (!bStr.empty()) {
        if (bStr[0] == '+') b = std::stod(bStr.substr(1));
        else b = std::stod(bStr);
    }

    c = std::stod(eq.substr(equalPos + 1));

    if (a == 0) std::cout << "Invalid equation! Coefficient of x cannot be zero.\n";
    else {
        double x = (c - b) / a;
        std::cout << "Solution: x = " << x << std::endl;
    }
}

void solveQuadraticEquation() {
    double a, b, c;
    std::cout << "Enter coefficients a, b, c for ax^2 + bx + c = 0: ";
    std::cin >> a >> b >> c;

    if (a == 0) {
        std::cout << "Coefficient 'a' cannot be zero for a quadratic equation.\n";
        return;
    }

    double D = b*b - 4*a*c;
    if (D > 0) {
        double x1 = (-b + std::sqrt(D)) / (2*a);
        double x2 = (-b - std::sqrt(D)) / (2*a);
        std::cout << "Two real roots: x1 = " << x1 << ", x2 = " << x2 << std::endl;
    } else if (D == 0) {
        double x = -b / (2*a);
        std::cout << "One real root: x = " << x << std::endl;
    } else {
        double realPart = -b / (2*a);
        double imagPart = std::sqrt(-D) / (2*a);
        std::cout << "Two complex roots: x1 = " << realPart << " + " << imagPart << "i"
                  << ", x2 = " << realPart << " - " << imagPart << "i" << std::endl;
    }
}

void solveTwoVariableSystem() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    double a, b, c, d, e, f;
    std::cout << "Equation format: ax + by = c, dx + ey = f\n";
    std::cout << "Enter a, b, c: ";
    std::cin >> a >> b >> c;
    std::cout << "Enter d, e, f: ";
    std::cin >> d >> e >> f;

    double det = a*e - b*d;
    if (det == 0) std::cout << "No unique solution exists (determinant is zero)!\n";
    else {
        double x = (c*e - b*f) / det;
        double y = (a*f - c*d) / det;
        std::cout << "Solution: x = " << x << ", y = " << y << std::endl;
    }
}

void algebraMenu() {
    int choice;
    std::cout << "Choose operation:\n1. Solve single-variable linear equation\n2. Solve quadratic equation\n3. Solve two-variable system\nEnter choice: ";
    std::cin >> choice;

    switch (choice) {
        case 1: solveLinearEquation(); break;
        case 2: solveQuadraticEquation(); break;
        case 3: solveTwoVariableSystem(); break;
        default: std::cout << "Invalid choice!\n";
    }
}

int toDecimal(const std::string& num, int base) {
    return std::stoi(num, nullptr, base);
}

std::string fromDecimal(int num, int base) {
    if (base == 2) {
        std::string bin;
        while (num > 0) {
            bin = std::to_string(num % 2) + bin;
            num /= 2;
        }
        return bin.empty() ? "0" : bin;
    } else if (base == 8) {
        std::ostringstream oss;
        oss << std::oct << num;
        return oss.str();
    } else if (base == 16) {
        std::ostringstream oss;
        oss << std::hex << std::uppercase << num;
        return oss.str();
    } else {
        return std::to_string(num);
    }
}

void numberSystemsFull() {
    int choice;
    do {
        std::cout << "\n=== Number Systems & Operations ===\n";
        std::cout << "1. Convert number between bases\n";
        std::cout << "2. Addition (binary, octal, hex)\n";
        std::cout << "3. Subtraction (binary, octal, hex)\n";
        std::cout << "4. Multiplication (binary)\n";
        std::cout << "5. Division (binary, octal, hex)\n";
        std::cout << "6. Exit Number Systems\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        if (choice == 6) break;

        int base1, base2, resultBase;
        std::string n1, n2;
        int num1, num2, result;

        switch(choice) {
            case 1: {
                int base;
                std::cout << "Enter number base (2-Bin, 8-Oct, 10-Dec, 16-Hex): ";
                std::cin >> base;
                std::cout << "Enter number: ";
                std::cin >> n1;

                num1 = toDecimal(n1, base);
                std::cout << "Decimal: " << num1 << "\n";
                std::cout << "Binary: " << fromDecimal(num1, 2) << "\n";
                std::cout << "Octal: " << fromDecimal(num1, 8) << "\n";
                std::cout << "Hexadecimal: " << fromDecimal(num1, 16) << "\n";
                break;
            }

            case 2:
            case 3:
            case 4:
            case 5: {
                if (choice == 4) {
                    base1 = base2 = 2;
                    std::cout << "Enter first binary number: ";
                    std::cin >> n1;
                    std::cout << "Enter second binary number: ";
                    std::cin >> n2;
                } else {
                    std::cout << "Enter first number base (2-Bin, 8-Oct, 10-Dec, 16-Hex): ";
                    std::cin >> base1;
                    std::cout << "Enter first number: ";
                    std::cin >> n1;

                    std::cout << "Enter second number base (2-Bin, 8-Oct, 10-Dec, 16-Hex): ";
                    std::cin >> base2;
                    std::cout << "Enter second number: ";
                    std::cin >> n2;
                }

                num1 = toDecimal(n1, base1);
                num2 = toDecimal(n2, base2);

                if (choice == 2) result = num1 + num2;
                else if (choice == 3) result = num1 - num2;
                else if (choice == 4) result = num1 * num2;
                else {
                    if (num2 == 0) {
                        std::cout << "Division by zero error!\n";
                        break;
                    }
                    result = num1 / num2;
                }

                std::cout << "Choose base for result (2-Bin, 8-Oct, 10-Dec, 16-Hex): ";
                std::cin >> resultBase;

                std::cout << "Result: " << fromDecimal(result, resultBase) << "\n";
                break;
            }

            default:
                std::cout << "Invalid choice!\n";
        }

    } while (true);
}

using Matrix = std::vector<std::vector<double>>;

void printMatrix(const Matrix &M) {
    int width = 10;
    std::cout << std::fixed << std::setprecision(2);
    for (const auto &row : M) {
        for (double val : row) {
            std::cout << std::setw(width) << val;
        }
        std::cout << "\n";
    }
}

Matrix addMatrix(const Matrix &A, const Matrix &B) {
    int rows = A.size(), cols = A[0].size();
    Matrix result(rows, std::vector<double>(cols, 0));

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = A[i][j] + B[i][j];

    return result;
}

Matrix subtractMatrix(const Matrix &A, const Matrix &B) {
    int rows = A.size(), cols = A[0].size();
    Matrix result(rows, std::vector<double>(cols, 0));

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = A[i][j] - B[i][j];

    return result;
}

Matrix multiplyMatrix(const Matrix &A, const Matrix &B) {
    int rows = A.size();
    int cols = B[0].size();
    int common = B.size();

    Matrix result(rows, std::vector<double>(cols, 0));

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            for (int k = 0; k < common; k++)
                result[i][j] += A[i][k] * B[k][j];

    return result;
}

double determinant(const Matrix &M) {
    int n = M.size();
    if (n == 1) return M[0][0];
    if (n == 2) return M[0][0]*M[1][1] - M[0][1]*M[1][0];

    double det = 0;
    for (int p = 0; p < n; p++) {
        Matrix subM(n-1, std::vector<double>(n-1));
        for (int i = 1; i < n; i++) {
            int colIndex = 0;
            for (int j = 0; j < n; j++) {
                if (j == p) continue;
                subM[i-1][colIndex++] = M[i][j];
            }
        }
        det += M[0][p] * pow(-1, p) * determinant(subM);
    }
    return det;
}

Matrix inverse2x2(const Matrix &M) {
    Matrix inv(2, std::vector<double>(2, 0));
    double det = determinant(M);
    if (det == 0) {
        std::cout << "Matrix is singular, inverse does not exist!\n";
        return inv;
    }
    inv[0][0] =  M[1][1] / det;
    inv[0][1] = -M[0][1] / det;
    inv[1][0] = -M[1][0] / det;
    inv[1][1] =  M[0][0] / det;
    return inv;
}

void matricesMenu() {
    int choice;
    do {
        std::cout << "\n=== Matrices & Linear Algebra ===\n";
        std::cout << "1. Matrix Addition\n2. Matrix Subtraction\n3. Matrix Multiplication\n";
        std::cout << "4. Determinant (square matrix)\n5. Inverse (2x2 only)\n6. Exit Matrices Menu\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 6) break;

        int rowsA, colsA, rowsB, colsB;
        Matrix A, B, result;

        if (choice >= 1 && choice <= 3) {
            std::cout << "Enter number of rows for Matrix A: "; std::cin >> rowsA;
            std::cout << "Enter number of cols for Matrix A: "; std::cin >> colsA;
            A = Matrix(rowsA, std::vector<double>(colsA));
            std::cout << "Enter elements of Matrix A:\n";
            for (int i = 0; i < rowsA; i++)
                for (int j = 0; j < colsA; j++)
                    std::cin >> A[i][j];

            std::cout << "Enter number of rows for Matrix B: "; std::cin >> rowsB;
            std::cout << "Enter number of cols for Matrix B: "; std::cin >> colsB;
            B = Matrix(rowsB, std::vector<double>(colsB));
            std::cout << "Enter elements of Matrix B:\n";
            for (int i = 0; i < rowsB; i++)
                for (int j = 0; j < colsB; j++)
                    std::cin >> B[i][j];
        } else if (choice == 4 || choice == 5) {
            std::cout << "Enter number of rows for square matrix: "; std::cin >> rowsA;
            colsA = rowsA;
            A = Matrix(rowsA, std::vector<double>(colsA));
            std::cout << "Enter elements of Matrix:\n";
            for (int i = 0; i < rowsA; i++)
                for (int j = 0; j < colsA; j++)
        std::cin >> A[i][j];
        }

    switch (choice) {
        case 1:
                if (rowsA == rowsB && colsA == colsB) {
            result = addMatrix(A,B);
            printMatrix(result);
        } else std::cout << "Error: Matrices must be same size.\n";
                break;

            case 2:
                if (rowsA == rowsB && colsA == colsB) {
                    result = subtractMatrix(A,B);
                    printMatrix(result);
                } else std::cout << "Error: Matrices must be same size.\n";
                break;

            case 3:
                if (colsA == rowsB) {
                    result = multiplyMatrix(A,B);
                    printMatrix(result);
                } else std::cout << "Error: Columns of A must equal rows of B.\n";
                break;

            case 4:
                std::cout << "Determinant: " << determinant(A) << "\n";
                break;

            case 5:
                if (rowsA == 2 && colsA == 2) {
                    result = inverse2x2(A);
                    std::cout << std::fixed << std::setprecision(2);
                    printMatrix(result);
                } else std::cout << "Inverse implemented only for 2x2 matrices.\n";
                break;

            default:
                std::cout << "Invalid choice!\n";
        }

    } while(true);
}
void showAlgebraFormulas() {
    std::cout << "\n--- ALGEBRA FORMULAS ---\n";
    std::cout << "Quadratic Formula: x = [-b ± √(b² - 4ac)] / 2a\n";
    std::cout << "Distance Formula: d = √((x₂ - x₁)² + (y₂ - y₁)²)\n";
    std::cout << "Slope Formula: m = (y₂ - y₁) / (x₂ - x₁)\n";
    std::cout << "Exponent Rules: aᵐ × aⁿ = a^(m+n), (aᵐ)ⁿ = a^(m×n)\n";
}
void practiceProblemsSection() {
    int choice;
    do {
        std::cout << "\n=== PRACTICE PROBLEMS ===\n";
        std::cout << "1. Arithmetic Practice\n";
        std::cout << "2. Algebra Practice\n";
        std::cout << "3. Geometry Practice\n";
        std::cout << "4. Return to Main Menu\n";
        std::cout << "Choose category: ";
        std::cin >> choice;

        switch(choice) {
            case 1: {
                std::cout << "\n--- ARITHMETIC PRACTICE ---\n";
                int score = 0;
                for(int i = 0; i < 5; i++) {
                    int a = rand() % 20 + 1;
                    int b = rand() % 20 + 1;
                    int op = rand() % 4;
                    int answer, userAnswer;
                    char operatorChar;

                    switch(op) {
                        case 0: answer = a + b; operatorChar = '+'; break;
                        case 1: answer = a - b; operatorChar = '-'; break;
                        case 2: answer = a * b; operatorChar = '*'; break;
                        case 3: answer = a / b; operatorChar = '/'; break;
                    }

                    std::cout << i+1 << ". " << a << " " << operatorChar << " " << b << " = ";
                    std::cin >> userAnswer;

                    if(userAnswer == answer) {
                        std::cout << "Correct!\n";
                        score++;
                    } else {
                        std::cout << "Incorrect. The answer is " << answer << "\n";
                    }
                }
                std::cout << "Your score: " << score << "/5\n";
                break;
            }

            case 2: {
                std::cout << "\n--- ALGEBRA PRACTICE ---\n";
                std::vector<std::string> problems = {
                    "Solve for x: 2x + 5 = 15",
                    "Solve for y: 3y - 7 = 8",
                    "Solve for x: x/4 = 3",
                    "Solve for y: 2(y + 3) = 14"
                };
                std::vector<int> answers = {5, 5, 12, 4};

                int score = 0;
            for(size_t i = 0; i < problems.size(); i++) {
        int userAnswer;
        std::cout << i+1 << ". " << problems[i] << " ";
            std::cin >> userAnswer;

    if(userAnswer == answers[i]) {
                        std::cout << "Correct!\n";
                        score++;
        } else {
                std::cout << "Incorrect. The answer is " << answers[i] << "\n";
        }
            }
        std::cout << "Your score: " << score << "/" << problems.size() << "\n";
                break;
            }

            case 3:
            std::cout << "\nGeometry practice coming soon!\n";
        break;

            case 4:
                return;

            default:
                std::cout << "Invalid choice!\n";
        }
    } while(true);
}

void learningSection() {
    int choice;
    do {
        std::cout << "\n=== LEARNING SECTION ===\n";
        std::cout << "1. Math History & Fun Facts\n";
        std::cout << "2. Step-by-Step Tutorials\n";
        std::cout << "3. Real-world Applications\n";
        std::cout << "4. Return to Main Menu\n";
        std::cout << "Choose topic: ";
        std::cin >> choice;

        switch(choice) {
            case 1:
                std::cout << "\n--- MATH HISTORY & FUN FACTS ---\n";
                std::cout << "- The word 'mathematics' comes from Greek 'mathema' meaning 'learning'\n";
                std::cout << "- Zero was invented in India around 500 AD\n";
                std::cout << "- There are 10! (3,628,800) ways to arrange 10 books on a shelf\n";
                std::cout << "- The equals sign '=' was invented in 1557 by Robert Recorde\n";
                std::cout << "- Fibonacci sequence appears in nature (sunflower seeds, pinecones)\n";
                break;

            case 2:
                std::cout << "\n--- STEP-BY-STEP TUTORIALS ---\n";
                std::cout << "Solving Linear Equations:\n";
                std::cout << "1. Isolate the variable term\n";
                std::cout << "2. Perform inverse operations\n";
                std::cout << "3. Check your solution\n";
                std::cout << "Example: 2x + 3 = 11\n";
                std::cout << "Step 1: 2x = 11 - 3 -> 2x = 8\n";
                std::cout << "Step 2: x = 8 / 2 -> x = 4\n";
                std::cout << "Step 3: 2(4) + 3 = 8 + 3 = 11\n";
                break;

            case 3:
                std::cout << "\n--- REAL-WORLD APPLICATIONS ---\n";
                std::cout << "- Algebra: Calculating discounts, budgeting\n";
                std::cout << "- Geometry: Architecture, video game design\n";
                std::cout << "- Statistics: Sports analytics, weather forecasting\n";
                std::cout << "- Calculus: Physics, engineering, economics\n";
                std::cout << "- Matrices: Computer graphics, data science\n";
                break;

            case 4:
                return;

            default:
                std::cout << "Invalid choice!\n";
        }
    } while(true);
}


void showMathFormulasReference() {
    std::cout << "\n=== QUICK MATH TIPS ===\n";
    std::cout << "a^2 + b^2 = c^2\n";
    std::cout << "x = [-b +/- sqrt(b^2-4ac)]/2a\n";
    std::cout << "A = pi * r^2\n";
    std::cout << "Use the calculators above for practice!\n";
}

int main() {
    int choice, option;

    do {
        menu();
        std::cout << "Choose a Math topic you wish to dive in: ";
        std::cin >> option;

        switch (option) {
            case 0:
                showMultiplicationTablesRules();
                mtable();
                break;

            case 1: {
                showAdditionSubtractionRules();
                std::cout << "Addition or Subtraction?" << std::endl;
                option1menu();
                std::cin >> choice;
                if (choice == 1) {
                    addition();
                } else {
                    subtraction();
                }
            } break;

            case 2:
                showMultiplicationDivisionRules();
                std::cout << "Multiplication or Division ?" << std::endl;
                std::cout << "1. Multiplication" << std::endl;
                std::cout << "2. Division" << std::endl;
                std::cin >> choice;

                if (choice == 1) {
                    multiplication();
                } else {
                    division();
                }
                break;

            case 3:
                showFractionsDecimalsRules();
                fractionsDecimals();
                break;

            case 4:
                showExponentsRootsRules();
                std::cout << "Choose operation:\n1. Exponent\n2. Square Root\nEnter choice: ";
                std::cin >> choice;

                if (choice == 1) {
                    double base, power;
                    std::cout << "Enter base: ";
                    std::cin >> base;
                    std::cout << "Enter exponent: ";
                    std::cin >> power;
                    std::cout << base << " ^ " << power << " = " << pow(base, power) << std::endl;
                } else if (choice == 2) {
                    double num;
                    std::cout << "Enter number: ";
                    std::cin >> num;
                    if (num < 0) {
                        std::cout << "Cannot take square root of a negative number!" << std::endl;
                    } else {
                        std::cout << "Square root of " << num << " = " << sqrt(num) << std::endl;
                    }
                } else {
                    std::cout << "Invalid choice!" << std::endl;
                }
                break;

            case 5:
                showAlgebraRules();
                algebraMenu();
                break;

            case 6:
                showNumberSystemsRules();
                numberSystemsFull();
                break;

            case 7:
                showMatricesRules();
                matricesMenu();
                break;

            case 8:
                system("cls");
                break;

            case 9:
                questionsQuiz();
                break;

            case 10:
                learningSection();
                break;

            case 11:
                practiceProblemsSection();
                break;

            case 12:
                showMathFormulasReference();
                break;

            case 13:
                std::cout << "Exiting program... Goodbye!" << std::endl;
                break;

            default:
                std::cout << "Invalid choice, please try again!" << std::endl;
        }

    } while (option != 13);

    return 0;
}
