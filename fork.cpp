
#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>

using namespace std;

int main() {

    pid_t pid = fork();

    if (pid == 0) {
        cout << "Child Process ID: " << getpid() << endl;
        exit(0);
    }

    else if (pid > 0) {
        wait(NULL);

        cout << "Parent Process ID: " << getpid() << endl;
        cout << "Child completed" << endl;
    }

    else {
        cout << "Fork failed" << endl;
    }

    return 0;
}

