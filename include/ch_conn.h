//
// Created by vorcak10 on 1. 12. 2026.
//

#ifndef CV4_CH_CONN_H
#define CV4_CH_CONN_H

#include <stdarg.h>
#include <stddef.h>

#include "ch_err.h"

typedef struct ch_conn ch_conn;

ch_conn* ch_con_create(int fd);
void ch_con_destroy(ch_conn* self);

int ch_conn_fd(const ch_conn* self);

ch_err ch_conn_pump(ch_conn* self);

ch_err ch_conn_next_line(ch_conn* self, char* out, size_t size, int* found);

ch_err ch_conn_read_line(ch_conn* self, char* out, size_t size);

ch_err ch_conn_read_exact(ch_conn* self, void* restrict dst, size_t size);

ch_err ch_conn_write(ch_conn* self, char* data, size_t size);

ch_err ch_conn_writef(ch_conn* self, const char* fmt, ...);

ch_err sch_conn_write_body(ch_conn* self, const char* restrict line,
                             const void* restrict body, size_t size);
#endif //CV4_CH_CONN_H
