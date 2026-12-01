//
// Created by vorcak10 on 1. 12. 2026.
//

#ifndef CV4_CH_NET_H
#define CV4_CH_NET_H

#include <stddef.h>
#include <stdint.h>

int ch_net_listen(uint16_t port);

int ch_net_connect(const char* host,uint16_t port);

uint16_t ch_net_port_of(int fd);

void ch_net_peer_addr(int fd, char* out, size_t size);

#endif //CV4_CH_NET_H
