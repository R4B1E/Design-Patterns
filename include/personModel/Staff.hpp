#ifndef STAFF_HPP
#define STAFF_HPP

#include <Person.hpp>

    class Staff : public Person
    {
        private:

        public:
            void sign(Form* p_form);
    };

#endif // STAFF_HPP