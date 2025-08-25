#include <tcp_socket.h>
#include <aid_fun.h>


TcpClient::TcpClient() : m_clientfd(-1), m_ip(""), m_port(0) {
    m_clientfd = socket(AF_INET, SOCK_STREAM, 0);
    if(m_clientfd < 0) 
        cout_info() << "Error creating socket : " << strerror(errno) << std::endl;
    else
        cout_info() << "Creating socket success, client_sock : " << m_clientfd << std::endl;
    
}

// TcpClient::~TcpClient() {
//     if (m_clientfd >= 0) {
//         close(m_clientfd);
//         m_clientfd = -1;
//     }
// }

bool TcpClient::connect_to_server(const std::string& ip, uint16_t port) {
    m_ip = ip;
    m_port = port;

    // call connect 
    sockaddr_in server_addr = {};
    server_addr.sin_family = AF_INET;               // IP协议族
    server_addr.sin_port = htons(m_port);           // 端口号

    // 将字符串型的IP地址转换成可写入sockaddr_in结构体的形式并写入结构体
    if (inet_pton(AF_INET, m_ip.c_str(), &server_addr.sin_addr) <= 0) {
        cout_info() << "Error converting IP address : " << strerror(errno) << std::endl;
        return false;
    }

    // 调用连接函数，连接到服务器
    if (connect(m_clientfd, (sockaddr*)&server_addr, sizeof(server_addr)) < 0) {
        cout_info() << "Error connecting to server : " << strerror(errno) << std::endl;
        return false;
    }

    cout_info() << "Successfully Connected to server : " << m_ip << ":" << m_port << std::endl;
    return true;
}

void TcpClient::close_connection() {
    if (m_clientfd >= 0) {
        close(m_clientfd);
        m_clientfd = -1;
        cout_info() << "Connection closed." << std::endl;
    } else {
        cout_info() << "No connection to close." << std::endl;
    }
}

