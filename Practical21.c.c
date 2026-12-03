#include <stdio.h>
 
int globalCount = 100;  // global variable
 
void demonstrate(void) {
    auto int automatic = 1;
    static int persistent = 1;
    register int fast = 10;
    extern int globalCount;
 
    printf("auto=%d static=%d register=%d extern=%d\n",
           automatic, persistent, fast, globalCount);
    automatic++;
    persistent++;
    fast++;
}
 
int main(void) {
    demonstrate();
    demonstrate();
    return 0;
}

