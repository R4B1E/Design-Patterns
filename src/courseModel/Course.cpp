#include <courseModel/Course.hpp>
#include <macrologger.hpp>

Course::Course(std::string p_name) : _name(p_name)
{
    LOG_INFO("Course created <%s>", p_name.c_str());
}