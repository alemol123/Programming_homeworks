#include <stdio.h>
#include "welcome.h"
#define HELLO_EN "Hello world!\n"
#define HELLO_ES "Hola mundo!\n"

#ifndef LANGUAGE
#define LANGUAGE EN
#endif


const char* get_welcome_msg() {
#if LANGUAGE == EN
    printf("%s\n", HELLO_EN);
#elif LANGUAGE == ES
    printf("%s\n", HELLO_ES);
#else
    return "Error macro not defined\n";
#endif

return 0;
}

