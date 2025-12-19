#ifndef SINGLETON_HPP
#define SINGLETON_HPP

#include <Student.hpp>
#include <Course.hpp>
#include <Staff.hpp>
#include <Room.hpp>
#include <vector.hpp>

class Singleton
{
    private:
        Singleton();
        static Singleton* instance;
        std::vector<Student*> studentList;
        std::vector<Staff*> staffList;
        std::vector<Course*> courseList;
        std::vector<Room*> roomList;
    public:
        static Singleton* getInstance();
};

#endif // SINGLETON_HPP