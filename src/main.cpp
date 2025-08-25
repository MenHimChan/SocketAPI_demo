#include "tcp_socket.h"
#include <iostream>

using namespace std;

int main() {
    TcpClient client;
    TcpClient client2;
    client2.connect_to_server("64.71.151.11", 80);
    client.connect_to_server("8.134.50.24", 80);
    sleep(5);
    client.close_connection();
    client2.close_connection();

    return 0;
}