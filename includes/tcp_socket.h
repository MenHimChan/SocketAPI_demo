#ifndef __TCP_SOCKET_H__
#define __TCP_SOCKET_H__

#include <iostream> 
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <cstring>
#include <sstream>

class TcpClient {
private:
    int m_clientfd;             // client socket 句柄
    std::string m_ip;           // 服务端 IP/域名
    uint16_t m_port;            // 服务端端口 1~65535

public:
    TcpClient();
    TcpClient(const TcpClient&) = delete;
    ~TcpClient() = default;

    // connection 
    bool connect_to_server(const std::string& ip, uint16_t port);
    void close_connection();

    // send and recv
    ssize_t send_data(const void* buf, size_t len);
    ssize_t recv_data(void* buf, size_t len);
};






#endif