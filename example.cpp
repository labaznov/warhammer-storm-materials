#include <iostream>
#include "material.hpp"

int main(){
    using namespace gear;
    std::cout << "Part mass (kg), compliance, recovery (s), friction, restitution\n";
    for(auto kind:{Kind::Steel,Kind::Brass,Kind::Leather,Kind::Wool,Kind::Canvas}){
        auto m=matter(kind);
        std::cout << m.mass << ", " << m.compliance << ", " << m.recovery
                  << ", " << m.friction << ", " << m.restitution << '\n';
    }
}
