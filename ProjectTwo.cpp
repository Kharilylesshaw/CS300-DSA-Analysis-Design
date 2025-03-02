#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>

using namespace std;

// Struct to hold course information
struct Course {
    string courseNumber;
    string courseTitle;
    vector<string> prerequisites;

    // Function to display course information
    void display() const {
        cout << "Course Number: " << courseNumber << endl;
        cout << "Course Title: " << courseTitle << endl;
        if (prerequisites.empty()) {
            cout << "Prerequisites: None" << endl;
        } else {
            cout << "Prerequisites: ";
            for (const auto& prereq : prerequisites) {
                cout << prereq << " ";
            }
            cout << endl;
        }
    }
};

// Function to load courses from a file
bool loadCourses(const string& filename, vector<Course>& courses) {
    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Error: Could not open file." << endl;
        return false;
    }

    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        Course course;
        string prereq;

        getline(ss, course.courseNumber, ',');
        getline(ss, course.courseTitle, ',');
        
        while (getline(ss, prereq, ',')) {
            course.prerequisites.push_back(prereq);
        }

        courses.push_back(course);
    }

    file.close();
    return true;
}

// Function to display menu options
void displayMenu() {
    cout << "\nMenu Options:\n";
    cout << "1. Load course data\n";
    cout << "2. Print course list\n";
    cout << "3. Print course information\n";
    cout << "9. Exit\n";
    cout << "Please choose an option: ";
}

// Function to print sorted course list
void printCourseList(const vector<Course>& courses) {
    vector<Course> sortedCourses = courses; // Create a copy for sorting
    sort(sortedCourses.begin(), sortedCourses.end(), [](const Course& a, const Course& b) {
        return a.courseNumber < b.courseNumber;
    });
    
    cout << "\nSorted Course List:\n";
    for (const auto& course : sortedCourses) {
        cout << course.courseNumber << ": " << course.courseTitle << endl;
    }
}

// Function to find and display a specific course
void printCourseInfo(const vector<Course>& courses, const string& courseNumber) {
    for (const auto& course : courses) {
        if (course.courseNumber == courseNumber) {
            course.display();
            return;
        }
    }
    cout << "Course not found." << endl;
}

int main() {
    vector<Course> courses;
    int option;
    string filename;

    do {
        displayMenu();
        cin >> option;

        switch (option) {
            case 1:
                cout << "Enter the course data filename: ";
                cin >> filename;
                if (loadCourses(filename, courses)) {
                    cout << "Course data loaded successfully." << endl;
                }
                break;
            case 2:
                printCourseList(courses);
                break;
            case 3: {
                string courseNumber;
                cout << "Enter the course number: ";
                cin >> courseNumber;
                printCourseInfo(courses, courseNumber);
                break;
            }
            case 9:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid option. Please try again." << endl;
        }
    } while (option != 9);

    return 0;
}