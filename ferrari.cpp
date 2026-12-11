#include <iostream>
#include <string>

using namespace std;
class car 
{
    private:
    string brand;
    int year;

    public:
    void set_info(string a, int b)
    {
      this->brand = a;
      this->year = b;
    }
        void display_info()
    {
        cout<<"The car brand is: "<< this->brand << endl;
        cout <<"the year of release is: "<< this->year<< endl;
    }
   
};

int main()
{
    car s1;
    car s2;
    s1.set_info("Ferrari Spider", 2021);
    s1.display_info();
}