#include <bits/stdc++.h>
#define ll long long
using namespace std;
double total_grade_point_all = 0, total_credit_all = 0;
map<string, double> grade_to_point = {{"A+", 4.00},
                                      {"A", 3.75},
                                      {"A-", 3.50},
                                      {"B+", 3.25},
                                      {"B", 3.00},
                                      {"B-", 2.75},
                                      {"C+", 2.50},
                                      {"C", 2.25},
                                      {"D", 2.00},
                                      {"F", 0.00}};

struct courses
{
  string name;
  string grade;
  double credit;
};

int main()
{
  ll semester_number;
  cout << "Enter the number of semesters passed: ";
  cin >> semester_number;                          // semester input
  vector<vector<courses>> course(semester_number); // store data
  vector<double> gpa(semester_number);             // store all semister gpa
  for (int semester_index = 0; semester_index < semester_number; semester_index++)
  {
    cout << "Semister " << semester_index + 1 << ":" << endl;
    ll course_number;
    double total_grade_point = 0, total_credit = 0;
    cout << "Write the number of courses: ";
    cin >> course_number; // input course number
    cin.ignore();
    course[semester_index].resize(course_number);
    for (int course_index = 0; course_index < course_number; course_index++)
    {
      cout << "Course " << course_index + 1 << ":\n";
      cout << "Enter course" << " name: ";
      getline(cin, course[semester_index][course_index].name); // input course name
      while (true)
      {
        cout << "Enter grade: ";
        cin >> course[semester_index][course_index].grade;
        if (!grade_to_point.count(course[semester_index][course_index].grade)) // valid grade check
        {
          cout << "You entered an invalid grade! Please try again."<<endl;
        }
        else
          break;
      }
      cout << "Enter course credit: ";
      cin >> course[semester_index][course_index].credit; // credit input
      cin.ignore();
      total_credit += course[semester_index][course_index].credit;
      total_grade_point += (course[semester_index][course_index].credit * grade_to_point[course[semester_index][course_index].grade]); // calculate grade point and credit
    }
    gpa[semester_index] = total_grade_point / total_credit; // store it into the vector
    total_grade_point_all += total_grade_point;
    total_credit_all += total_credit;
  }
  for (int i = 0; i < semester_number; i++) // display
  {
    cout << "Semister " << i + 1 << ":" << endl;
    for (auto &num : course[i])
    {
      cout << num.name << " " << grade_to_point[num.grade] << endl;
    }
    cout << "Your GPA: ";
    cout << fixed << setprecision(2) << gpa[i] << endl;
  }
  cout << endl;
  cout << "Your Overall CGPA: " << fixed << setprecision(2) << total_grade_point_all / total_credit_all;
}
