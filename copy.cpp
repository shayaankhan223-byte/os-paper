
#include <iostream>
#include <fcntl.h>
#include <unistd.h>

using namespace std;

int main() {

    int source = open("source.txt", O_RDONLY);

    if (source < 0) {
        cout << "Source file error" << endl;
        return 1;
    }

    int backup = open("backup.txt",
                      O_WRONLY | O_CREAT | O_TRUNC, 0644);

    if (backup < 0) {
        cout << "Backup file error" << endl;
        close(source);
        return 1;
    }

    char buffer[32];
    ssize_t bytes;

    while ((bytes = read(source, buffer, sizeof(buffer))) > 0) {
        write(backup, buffer, bytes);
    }

    close(source);
    close(backup);

    cout << "File copied successfully!" << endl;

    return 0;
}

