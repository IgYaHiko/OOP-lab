
#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Student {
public:

   string name;
   int roll_no;
   vector<float> marks;

   void input() {
      cout << "Enter your name: ";
      cin >> name;

      cout << "Enter your roll number: ";
      cin >> roll_no;

      cout << "Enter your makrs: ";
      for(int i=0; i<marks.size(); i++) {
         cout << i << " Subject: ";
         cin >> marks[i];
      }
   }
   float calMarks() {
    float total = 0.0;
    for(int i=0; i<marks.size(); i++) {
        total += marks[i];
    }
    cout << "Total Marks: " << total;
    return total;
 

   }

   float calAvgmarks () {
    return calMarks() / marks.size();
   }

    void display() {
        cout << "\nName: " << name << endl;
        cout << "Roll No: " << roll_no << endl;

        cout << "Marks: ";
        for(int i = 0; i < marks.size(); i++) {
            cout << marks[i] << " ";
        }

        float total = calMarks();
        float avg = marks.empty() ? 0 : total / marks.size();

        cout << "\nTotal Marks: " << total << endl;
        cout << "Average Marks: " << avg << endl;
    }
   
};


int main() {
    Student s;
    s.marks.resize(3);
    s.input();
    s.display();
    return 0;
}