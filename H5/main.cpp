#include <iostream>
#include "src/classB.h"
#include "src/classA1.h"
#include "src/classA2.h"

int main() {
    int a = 5; 
    int b = 6;
    std::cout << "a:n arvo on: " << a << " ja osoite on: " << &a << std::endl;

    std::cout << "-----------------------------------------" << std::endl;
    
    // Osoitin
    int* pointerA = &a;
    std::cout << "PointerA osoite: " << pointerA << std::endl;
    std::cout << "PointerA muistipaikan arvo on: " << *pointerA << std::endl;
    std::cout << "-----------------------------------------" << std::endl;
    
    // Referenssi
    int& refA = a;
    std::cout << "refA osoite: " << &refA << std::endl;
    std::cout << "refA arvo: " << refA << std::endl;
    std::cout << "-----------------------------------------" << std::endl;
    
    // nämä on nyt väärinpäin koska tällä tavoin on helpompi havainnollistaa.
    // Referenssi 5
    // pointterin voi laittaa osoittamaan toiseen osoitteeseen.
        pointerA = &b;
    std::cout << "Pointer'b' osoite: " << pointerA << std::endl;
    std::cout << "Pointer'b' muistipaikan arvo on: " << *pointerA << std::endl;
    std::cout << "a:n arvo: " << a << std::endl;
    std::cout << "-----------------------------------------" << std::endl;
    
    // Referenssi 4
    /*
        refA = b 
        arvo muuttuu, mutta muistipaikka ei, 
        koska referenssi on sidottu muuttujaan, 
        joten b:n arvo ylikirjoittaa muistipaikan arvon.
    */
    refA = b;
    std::cout << "ref'b' osoite: " << &refA << std::endl;
    std::cout << "ref'b' arvo: " << refA << std::endl;
    std::cout << "a:n arvo: " << a << std::endl;
    std::cout << "-----------------------------------------" << std::endl;
    


    // Olio argumenttina
    ClassB objB;
    objB.setInfo("Olion B asettama info");
    
    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");
    
    std::cout << "objB: " << objB.getInfo() << std::endl;
    std::cout << "objA1: " << objA1.getBinfo() << std::endl;

    ClassB &refB = objB; 
    
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    std::cout << "objB: " << objB.getInfo() << std::endl;
    std::cout << "objA2 " << objA2.getBinfo() << std::endl;
    std::cout << std::endl;
}