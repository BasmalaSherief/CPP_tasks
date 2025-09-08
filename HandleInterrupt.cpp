#include <iostream>
#include <csignal>

using namespace std;

void signalHandler(int signal)
{
    cout << "Received Interrupt signal: " << signal << endl;
    cout << "Closing..." << endl;
    exit(signal);
}

int main()
{
    signal(SIGINT, signalHandler);

    while (true) {
        cout << "Working..." << endl;
    }
    return 0;
}
