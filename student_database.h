//
// Created by Cornelius Ohiani Mamman on 11/24/25.
//

#ifndef STUDENT_DATABASE_H
#define STUDENT_DATABASE_H
#include <iostream>
#include <string>
#include <print>
#include <vector>
#include <iomanip>

class Student {
    // Attributes
    std::string m_first_name;
    std::string m_middle_name;
    std::string m_last_name;
    std::string m_faculty;
    std::string m_department;
    u_int64_t m_matric = 0;
    float m_cgpa = 0.0;

    // Database
    static std::vector<Student> m_students;
public:
    Student() = default;
    ~Student() = default;

    // Methods
    static void add_student() {
        Student student;
        std::print("Enter first name: ");
        std::getline(std::cin, student.m_first_name);
        std::print("Enter middle name: ");
        std::getline(std::cin, student.m_middle_name);
        std::print("Enter last name: ");
        std::getline(std::cin, student.m_last_name);
        std::print("Enter faculty: ");
        std::getline(std::cin, student.m_faculty);
        std::print("Enter department: ");
        std::getline(std::cin, student.m_department);
        std::print("Enter matric: ");
        std::cin >> student.m_matric;
        std::print("Enter cgpa: ");
        std::cin >> student.m_cgpa;

        // Insert student object into the database
        m_students.push_back(student);

        std::println("Student has been created successfully✅.");
    }

    static void underline()
    {
        constexpr int length = 150;
        for (int i = 0; i <= length; i++)
        {
            std::cout << "_";
        }
        std::cout << std::endl;
    }

    // Layout database
    static void database_layout()
    {
        int serial_No = 1;
        constexpr int spacing = 25;
        std::cout << std::left;
        std::cout << "S/N  ";
        std::cout << std::setw(spacing + 10) << "Name " << std::setw(spacing) << "Matric .No " << std::setw(spacing - 10) << "CGPA" << std::setw(spacing) << "Department" << "Faculty\n";

        underline();

        for (const Student &student : m_students)
        {
            std::cout << serial_No << ".   ";
            std::cout << std::setw(spacing + 10) << (student.m_first_name + " " + student.m_middle_name + " " + student.m_last_name)
                      << std::setw(spacing) << student.m_matric << std::setw(spacing - 10)
                      << student.m_cgpa  << std::setw(spacing) << student.m_department << std::setw(spacing) << student.m_faculty << std::endl;
            serial_No++;
        }
        std::cout << std::endl;
    }

    // Display student info
    static void display_all_students()
    {
        std::cout << std::endl;
        if (m_students.empty())
        {
            std::cout << "Database is empty!" << std::endl;
        }
        else
        {
            database_layout();
        }
    }

    // Delete student
    static void delete_student(int matric) {
        const auto student_to_be_deleted = std::find_if(m_students.begin(), m_students.end(),
                                                    [matric](const Student &student)
                                                    {return student.m_matric == matric;});

        std::print("Are you sure you want to delete this student(Operation can NOT be reversed)?\n yes / no");
        std::string answer;
        std::getline(std::cin, answer);
        if (student_to_be_deleted != m_students.end() && student_to_be_deleted->m_matric == matric && answer == "yes") {
            m_students.erase(student_to_be_deleted);
            std::println("Matric number {} has been erased successfully", student_to_be_deleted->m_matric);
        } else {
            std::println("Matric number {} does not exist", matric);
        }
    }

    // Use database
    static void open_database() {
        std::println("\nOpening database ...\n");
        int operation = 0;

        while (operation != 4) {
            std::println(" Operations:");
            std::print(" |1. Create student  |  2. View database\n |3. Delete Student  |  4. Exit\n");
            std::print(" Select(1-4): ");
            std::cin >> operation;
            switch (operation) {
                case 1:
                    std::cin.ignore();
                    add_student();
                    break;

                case 2:
                    display_all_students();
                    break;

                case 3: {
                    int matric;
                    std::print("Enter matric number to delete: ");
                    std::cin >> matric;
                    std::cin.ignore();   // clear newline before getline() in delete_student

                    delete_student(matric);
                    break;
                }

                case 4:
                    std::println("Exiting database...");
                    break;

                default:
                    std::println("ERROR: Invalid option!");
                    break;
            }
        }
        std::println("\nDatabase Closed ...\n");
    }

};

inline std::vector<Student> Student::m_students{};

#endif //STUDENT_DATABASE_H
