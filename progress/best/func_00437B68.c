
void *func_00437B68(void *arg0, s32 arg1) {
    s32 limit = arg1 - 6;
    s8 *ptr = (s8 *)arg0;
    s8 first;
    if (limit <= 0) return NULL;
    first = ptr[0];
    for (;;) {
        if (first != 0x5C) {
            ptr++;
        } else if (ptr[1] != 0x66) {
            ptr++;
        } else if (ptr[2] != 0x69) {
            ptr++;
        } else if (ptr[3] != 0x6E) {
            ptr++;
        } else if (ptr[4] != 0x61) {
            ptr++;
        } else if (ptr[5] != 0x6C) {
            ptr++;
        } else if (ptr[6] != first) {
            ptr++;
        } else {
            return ptr;
        }
        if (ptr - (s8 *)arg0 >= limit) return NULL;
        first = ptr[0];
    }
}
