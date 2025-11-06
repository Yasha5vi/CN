#include<string.h>
#include<stdio.h>
#include<unistd.h>
#include<arpa/inet.h>

int main(){
    int sock;
    struct sockaddr_in addr;
    char msg[] = "hello";

    sock = socket(AF_INET,SOCK_STREAM,0);

    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    inet_pton(AF_INET,"127.0.0.1",&addr.sin_addr);

    connect(sock,(struct sockaddr*)&addr,sizeof(addr));

    send(sock,msg,strlen(msg),0);

    close(sock);
    return 0;

}