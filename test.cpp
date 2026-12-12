#include "material.hpp"
#include <cassert>
#include <initializer_list>
using namespace gear;
int main(){
    // Demoscene §2. Rigid, flexible and textile responses share one scale.
    static_assert(matter(Kind::Steel).compliance==0.);
    static_assert(matter(Kind::Brass).compliance==0.);
    static_assert(matter(Kind::Wool).compliance>matter(Kind::Canvas).compliance);
    static_assert(matter(Kind::Leather).compliance<matter(Kind::Canvas).compliance);
    for(auto kind:{Kind::Steel,Kind::Brass,Kind::Leather,Kind::Wool,Kind::Canvas}){
        auto m=matter(kind);
        assert(m.mass>0 && m.recovery>0 && m.friction>=0 && m.friction<=1);
        assert(m.restitution>=0 && m.restitution<=1);
    }
}
