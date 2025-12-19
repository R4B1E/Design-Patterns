# ifndef ROOM_HPP
# define ROOM_HPP

    class Room
    {
        private:
            long long               ID;
            std::vector<Person*>    _occupants;
        public:
            Room();
            bool                    canEnter(Person*);
            void                    enter(Person*);
            void                    exit(Person*);
            void                    printOccupant();
    };

# endif // ROOM_HPP