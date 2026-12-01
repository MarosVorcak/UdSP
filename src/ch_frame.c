//
// Created by vorcak10 on 1. 12. 2026.
//
#include "ch_frame.h"


ch_err ch_frame_line(ch_buf* restrict in, char* restrict out, size_t size, int* restrict found) {
    // kontroly != NULL & size > 0
    // sposobom aby to v release sa nenachadzali tieto kontroly (assert)

    // found dat na false

    // prechadazme bufferom kym nenatrafime na znaky \r a \n, musia byt za sebou
        // i > size
            //CH_ERR_RANGE
        //skopiruj data z data do out o velkosti (nedokoncil)
        // zakoncit out koncovym znakom
        // skonzumuj buffer az po to i vratane \r a \n
        // found je true

    //len > konstannta
        // error range

    //OK
};
