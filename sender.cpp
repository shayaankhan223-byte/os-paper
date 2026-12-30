
#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>

using namespace std;

int main() {
    int fd = open("msg_fifo", O_WRONLY);

    char message[] = "Hello OS";

    write(fd, message, strlen(message) + 1);

    cout << "Message sent: " << message << endl;

    close(fd);

    return 0;
}

