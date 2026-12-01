//
// Created by vorcak10 on 1. 12. 2026.
//

#include "ch_conn.h"

#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>

#include "ch_buf.h"
#include "ch_frame.h"

struct ch_conn {
    int fd;
    ch_buf in;
    pthread_mutex_t write_lock;
};
ch_conn* ch_con_create(int fd) {
    ch_conn* self = malloc(sizeof(*self));
    if (self == NULL) return NULL;

    if (ch_buf_init(&self->in, CH_LINE_MAX) != CH_OK) {
        free(self);
        return NULL;
    }

    if (pthread_mutex_init(&self->write_lock, NULL) != 0) {
        ch_buf_clear(&self->in);
        free(self);
        return NULL;
    }
    self->fd = fd;
    return self;
}
void ch_con_destroy(ch_conn* self) {
    if (self == NULL) return;
    if (self->fd >= 0) {
        close(self->fd);
    }
    pthread_mutex_destroy(&self->write_lock);
    ch_buf_cleanup(&self->in);
    free(self);
}

int ch_conn_fd(const ch_conn* self) {
    return self->fd;
}

ch_err ch_conn_pump(ch_conn* self) {
    unsigned char chunk[4096];
    ssize_t n;

    n = read(self->fd, chunk, sizeof(chunk));

    if (n == 0)
        return CH_ERR_IO;
    if (n < 0)
        return CH_ERR_IO;

    return ch_buf_append(&self->in, chunk, (size_t)n);
}

ch_err ch_conn_next_line(ch_conn* self, char* out, size_t size, int* found) {
    // self nemoze byt NULL
    //spusti ch_frame_line
}

ch_err ch_conn_read_line(ch_conn* self, char* out, size_t size) {
    //nekonecny cyklus
        //found = false (found je cislo)
        //premenna err = ch_conn_next_line
        //ak err nie je OK
            // vrat err
        // ak sa naslo
            //vart OK
        //ak ((err = pumpuj)) nie je OK
            //vrat err
}

static ch_err write_raw(int fd, const void* data, size_t size) {

}

ch_err ch_conn_read_exact(ch_conn* self, void* restrict dst, size_t size);

ch_err ch_conn_write(ch_conn* self, char* data, size_t size);

ch_err ch_conn_writef(ch_conn* self, const char* fmt, ...);

ch_err sch_conn_write_body(ch_conn* self, const char* restrict line,
                             const void* restrict body, size_t size);



