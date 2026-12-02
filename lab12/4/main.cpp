#include <iostream>
#include "Box.h"

Box staticBox(1.0, 2.0, 3.0);

int main() {
    Box myBox(10.5, 5.0, 8.7);
    std::cout << sizeof(myBox) << std::endl;
    std::cout << "Volume: " << myBox.volume() << std::endl;
    std::cout << "Surface: " << myBox.surface()<<std::endl;
    Box* x = new Box(10.0, 4.5, 2.0);
    Box* y = new Box(8.5, 5.0, 2.5);

    std::cout << "Box x volume: " << x->volume() << std::endl;
    std::cout << "Box x surface: " << x->surface()<< std::endl;

    std::cout << "Box y volume: " << y->volume()<< std::endl;
    std::cout << "Box y surface: " << y->surface()<< std:: endl;

    delete x;
    delete y;

    Box stackBox(4.0, 5.0, 6.0);
    Box* heapBox = new Box(7.0, 8.0, 9.0);
    std::cout << "======= static memory obj =======" << std::endl;
    staticBox.printAdds();
    std::cout << "====== Stack obj ======" <<std::endl;
    stackBox.printAdds();
    std::cout << "====== Heap object ======" << std::endl;
    heapBox->printAdds();

    delete heapBox;
    
   

    return 0;
}
