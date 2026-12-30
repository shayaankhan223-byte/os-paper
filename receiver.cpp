
#include <iostream>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

using namespace std;

int main() {
    mkfifo("msg_fifo", 0666);

    cout << "Waiting for message..." << endl;

    int fd = open("msg_fifo", O_RDONLY);

    char buffer[100] = {0};

    read(fd, buffer, sizeof(buffer));

    cout << "Received: " << buffer << endl;

    close(fd);
    unlink("msg_fifo");

    return 0;
}

