#include <iostream>
#include "Multimedia.h"
using namespace std;

int main(int argc, const char* argv[])
{
    Multimedia* m1 = new Multimedia("media1", "media1.mp3");
    Multimedia* m2 = new Multimedia("media2", "media2.png");
    Multimedia* inFolder = new Multimedia("media3", "folder/media3.mov");
    Multimedia* blank = new Multimedia();

    cout << "========================================\n";
    cout << "                All media\n";
    cout << "========================================\n\n";

    m1->print(cout) << endl << endl;
    m2->print(cout) << endl << endl;
    inFolder->print(cout) << endl << endl;
    blank->print(cout) << endl << endl;

    cout << "========================================\n\n";
    
    cout << "Changing " << m1->getName() << " name to myMusic...\n";
    m1->setName("myMusic");
    
    cout << "Moving " << m2->getName() << " to folder...\n";
    m2->setPath("folder/media2.png");
    
    cout << "\n========================================\n";
    cout << "                All media\n";
    cout << "========================================\n\n";

    m1->print(cout) << endl << endl;
    m2->print(cout) << endl << endl;
    inFolder->print(cout) << endl << endl;
    blank->print(cout) << endl << endl;

    cout << "========================================\n\n";

    delete m1;
    delete m2;
    delete inFolder;
    delete blank;
    
    return 0;
}