#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main(){
    int srv,cli;
    struct sockaddr_in addr;
    char buffer[1024];
    int len = sizeof(addr);

    srv = socket(AF_INET,SOCK_DGRAM,0);

    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    addr.sin_addr.s_addr = INADDR_ANY;

    bind(srv,(struct sockaddr*)&addr,sizeof(addr));

    recvfrom(srv,buffer,sizeof(buffer),0,(struct sockaddr*)& addr,(socklen_t*)&len);

    printf("%s\n",buffer);

    close(srv);
    close(cli);
    return 0;
}