#include <iostream>
#include <iomanip>
#include "TrackerPacket.h"

int main() {
    TrackerPacket p = {};   // todo inicia en ceros
    uint8_t mac[6] = {0xAA, 0xBB, 0xCC, 0x00, 0x11, 0x22};
    for (int i = 0; i < 6; i++) p.mac_origen[i] = mac[i];

    std::cout << "MAC origen: ";
    for (int i = 0; i < 6; i++) {
        if (i > 0) std::cout << ":";
        std::cout << std::hex << std::setw(2) << std::setfill('0')
                  << static_cast<int>(p.mac_origen[i]);
    }
    std::cout << std::dec << std::endl;

    p.es_ipv6 = false;
    p.ip_origen[0] = 192;
    p.ip_origen[1] = 168;
    p.ip_origen[2] = 1;
    p.ip_origen[3] = 10;
    p.puerto_origen = 443;
    p.puerto_destino = 80;

    p.ip_destino[0] = 8;
    p.ip_destino[1] = 8;
    p.ip_destino[2] = 8;
    p.ip_destino[3] = 8;

    std::cout << "IP origen: ";
    for (int i = 0; i < 4; i++) {
    if (i > 0) std::cout << ".";
    std::cout << static_cast<int>(p.ip_origen[i]);
    } std::cout << std::endl;

    std::cout << "IP destino: ";
    for (int i = 0; i < 4; i++) {
    if (i > 0) std::cout << ".";
    std::cout << static_cast<int>(p.ip_destino[i]);
    } std::cout << std::endl;

    std::cout << "Puerto origen: " << p.puerto_origen << std::endl;

    std::cout << "Puerto destino: " << p.puerto_destino << std::endl;
}