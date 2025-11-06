#include<string.h>
#include<stdio.h>
#include<unistd.h>
#include<arpa/inet.h>

int main(){
    int sock;
    char msg[] = "hello";
    struct sockaddr_in addr;

    sock = socket(AF_INET,SOCK_DGRAM,0);

    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    inet_pton(AF_INET,"127.0.0.1",&addr.sin_addr);

    sendto(sock,msg,strlen(msg),0,(struct sockaddr*)&addr,sizeof(addr));

    close(sock);
    return 0;

}