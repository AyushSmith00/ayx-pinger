#include <stdio.h>
#include <winsock2.h>
#include <ws2tcpip.h>
#include <iphlpapi.h>
#include <icmpapi.h>

int main(void){
    HANDLE icmpHandle = IcmpCreateFile();

    if(icmpHandle == INVALID_HANDLE_VALUE){
        printf("Failed to create ICMP Handle\n");
        return 1;
    }

    printf("ICMP Handle created successfully\n");

    IcmpCloseHandle(icmpHandle);
    printf("ICMP handle closed successfully!\n");

    return 0;
}