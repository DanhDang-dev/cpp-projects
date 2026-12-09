#include <iostream>

class stove{
    private:
        int tempurature  = 0;

    public:
        int getTempurature(){
            return tempurature;
        };
        
        void setTempurature(int tempurature){
            if(tempurature < 0){
                this->tempurature = 0;    
            }
            else if(tempurature > 10){
                this->tempurature = 10;
            }
            else{
                this->tempurature = tempurature;
            }
        }
};

int main()
{
/*
    abstraction = hiding unnecessary data from outside the class
    getter = function that makes a private attribute READIBLE
    setter = function that makes a private attribute WRITEABLE
*/
    int a;
    std::cout << "Insert your heat (1-10): ";
    std::cin >> a;

    stove stove1;
    stove1.setTempurature(a);
    std::cout << stove1.getTempurature() << '\n';
    return 0;
}