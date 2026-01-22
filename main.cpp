# include <iostream>

class hh
{
private:
    /* data */
public:
    hh(/* args */);
    void non_throwing() throw();
    ~hh();
};

void    hh::non_throwing() throw()
{
    std::exception hh;


    throw (hh);
}

hh::hh(/* args */)
{
}

hh::~hh()
{
}

int main()
{
    hh zeb;
    try
    {
        zeb.non_throwing();
        /* code */
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}
