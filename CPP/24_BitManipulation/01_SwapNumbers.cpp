//Swap numbers with XOR.
#include<iostream>
int main(){
    int a,b;
    std::cout<<"Enter two numbers: ";
    std::cin>>a>>b;
    std::cout<<"Before swapping: a = "<<a<<" b = "<<b<<std::endl;
    a=a^b;
    b=a^b; // as a is now a^b, so b becomes a^b^b = a because xor of same numbers is 0 and a^0 = a.
    a=a^b; // as b is now a, so a becomes a^b^a = b because xor of same numbers is 0 and b^0 = b.
    std::cout<<"After swapping: a = "<<a<<" b = "<<b<<std::endl;
}