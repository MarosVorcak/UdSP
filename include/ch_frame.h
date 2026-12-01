#ifndef CH_FRAME_HC
#define CH_FRAME_HC

#include <stddef.h>

#include "ch_buf.h"
#include "ch_err.h"

#define CH_FRAME_MAX 2048
#define CH_BODY_MAX (16u << 20)

ch_err ch_frame_line(ch_buf* restrict in, char* restrict out, size_t size, int* restrict found);

#endif  