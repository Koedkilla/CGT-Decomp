
typedef struct { u8 *data; s32 limit; s32 byte_pos; s32 bit_pos; s32 unused; s32 error; } Reader_0051D420;
s32 func_0051D420(Reader_0051D420 *r, s32 count) {
    s32 result = 0;
    if (r->limit < r->byte_pos * 8 + r->bit_pos + count)
        r->error = 1;
    if (r->error == 0) {
        if (count != 0) {
            do {
                s32 pos = r->bit_pos;
                s32 byte_pos = r->byte_pos;
                s32 bit = (((s8)r->data[byte_pos]) >> (7 - pos)) & 1;
                r->bit_pos = pos + 1;
                result = (result << 1) | bit;
                if (r->bit_pos == 8) {
                    r->bit_pos = 0;
                    r->byte_pos = byte_pos + 1;
                }
                count--;
            } while (count != 0);
        }
    }
    return result;
}
