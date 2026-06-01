#include <iostream>
#include <cctype>   // for toupper()
using namespace std;

class Quiz {
public:
    string question;
    char answer;

    void askQuestion() {
        cout << question << endl;
    }
};

int main() {

    // score starts at 0
    int score = 0;

    // stores the user's answer
    char userAnswer;

    // first question
    Quiz q1;
    q1.question =
        "1. What is the capital of Nigeria?\n"
        "A. Lagos\n"
        "B. Abuja\n"
        "C. Kano";
    q1.answer = 'B';

    // second question
    Quiz q2;
    q2.question =
        "\n2. What is 10 + 5?\n"
        "A. 12\n"
        "B. 15\n"
        "C. 20";
    q2.answer = 'B';

    // third question
    Quiz q3;
    q3.question =
        "\n3. C++ is a ____?\n"
        "A. Programming Language\n"
        "B. Browser\n"
        "C. Database";
    q3.answer = 'A';

    cout << " QUIZ APPLICATION \n\n";

    // ask question 1
    q1.askQuestion();
    cout << "\nYour Answer: ";
    cin >> userAnswer;

    // check answer without worrying about uppercase/lowercase
    if (toupper(userAnswer) == q1.answer) {
        score++;
    }

    // ask question 2
    q2.askQuestion();
    cout << "\nYour Answer: ";
    cin >> userAnswer;

    if (toupper(userAnswer) == q2.answer) {
        score++;
    }

    // ask question 3
    q3.askQuestion();
    cout << "\nYour Answer: ";
    cin >> userAnswer;

    if (toupper(userAnswer) == q3.answer) {
        score++;
    }

    // show final result
    cout << "Quiz Finished!\n";
    cout << "Your Score: " << score << "/3\n";

    // simple feedback
    if (score == 3) {
        cout << "Excellent!\n";
    } else if (score == 2) {
        cout << "Good job!\n";
    } else {
        cout << "Keep practicing!\n";
    }


    return 0;
}