#include <iostream>
#include "class.h"

using namespace std;


int main() {



    User Jim("Jim","Dex.13@luffy.com");

    User Sam("sam","sam@smam");

    Jim.sendEmail("hi",Sam);
    Jim.sendEmail("are you there?", Sam);

    Sam.sendEmail("Note to self: don't forget!", Sam);

    Sam.showAllEmail();
    Sam.showAllEmail(false);
    Jim.showAllEmail();
    Jim.showAllEmail(false);





















    return 0;
}