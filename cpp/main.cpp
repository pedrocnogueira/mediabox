#include <iostream>
#include "Multimedia.h"
#include "Photo.h"
#include "Video.h"
using namespace std;

// Uncomment to compile the test program of a previous step
// #define VERSION_STEP3

int main(int argc, const char* argv[])
{
#ifdef VERSION_STEP3
    // Step 3: test of the base class.
    // No longer compiles since Step 4: Multimedia is now abstract.
    Multimedia* m1 = new Multimedia("media1", "media1.mp3");
    Multimedia* m2 = new Multimedia("media2", "media2.png");
    Multimedia* inFolder = new Multimedia("media3", "folder/media3.mov");
    Multimedia* blank = new Multimedia();

    m1->display(cout) << endl << endl;
    m2->display(cout) << endl << endl;
    inFolder->display(cout) << endl << endl;
    blank->display(cout) << endl << endl;

    m1->setName("myMusic");
    m2->setPath("folder/media2.png");

    m1->display(cout) << endl << endl;
    m2->display(cout) << endl << endl;

    delete m1;
    delete m2;
    delete inFolder;
    delete blank;

#else
    // Step 4: photos and videos.
    // Paths are relative to the cpp/ folder (where "make run" is executed).
    Photo* photo = new Photo("Errors and warnings", "media/errors_warnings.png",
                             48.7128, 2.2003);
    Video* video = new Video("Test video", "media/testVideo.mov", 2);

    cout << "========================================\n";
    cout << "                All media\n";
    cout << "========================================\n\n";

    photo->display(cout) << endl << endl;
    video->display(cout) << endl << endl;

    cout << "========================================\n\n";

    cout << "Changing the photo's location...\n";
    photo->setLatitude(38.7223);
    photo->setLongitude(-9.1393);

    cout << "Changing the video's duration...\n\n";
    video->setDuration(3);

    photo->display(cout) << endl << endl;
    video->display(cout) << endl << endl;

    cout << "========================================\n\n";

    cout << "Displaying " << photo->getName() << "...\n";
    photo->play();

    cout << "Playing " << video->getName() << "...\n";
    video->play();

    delete photo;
    delete video;
#endif

    return 0;
}
