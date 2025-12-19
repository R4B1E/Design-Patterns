#include <Singleton.hpp>
#include <macrologger.hpp>

Singleton* Singleton::instance;

Singleton::Singleton() : instance(nullptr)
{
    LOG_INFO("Singleton created");
}

Singleton::~Singleton()
{
    LOG_INFO("Singleton destroyed");
    if (instance)
    {
        delete instance;
        instance = nullptr;
    }
}

Singleton* Singleton::getInstance()
{
    if (!instance)
    {

        instance = new Singleton();
    }
    return instance;
}