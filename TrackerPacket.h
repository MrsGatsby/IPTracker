#pragma once
#include <cstdint>

struct TrackerPacket {
    uint8_t  mac_origen[6];
    uint8_t  mac_destino[6];
    bool     es_ipv6;
    uint8_t  ip_origen[16];
    uint8_t  ip_destino[16];
    uint16_t puerto_origen;
    uint16_t puerto_destino;
    uint8_t  protocolo;
};