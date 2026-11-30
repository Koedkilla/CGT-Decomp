void func_0016CD90(void *arg0, s32 *arg1);

void func_0016CD60(void *arg0, s32 *arg1)
{
    func_0016CD90(arg0, arg1);
    *arg1 >>= 4;
}

typedef struct Node16C170 {
    struct Node16C170 *next;
    u8 pad4[0x5C];
    void (*cb)(s32, s32);
} Node16C170;

void func_0016C170(Node16C170 *n, s32 a, s32 b)
{
    if (n->cb != NULL) {
        n->cb(a, b);
    }
    if (n->next != NULL) {
        return func_0016C170(n->next, a, b);
    }
}

s32 func_0016C040(s32 c)
{
    u32 hi;
    u32 lo;

    hi = c >> 8;
    lo = c & 0xFF;
    if (hi >= 0x81 && hi <= 0x9F) {
        hi -= 0x81;
    } else if (hi >= 0xE0 && hi <= 0xEF) {
        hi -= 0xC1;
    } else {
        return -1;
    }
    hi <<= 1;
    if (lo >= 0x40 && lo <= 0x7E) {
        lo -= 0x40;
    } else if (lo >= 0x80 && lo <= 0x9E) {
        lo -= 0x41;
    } else if (lo >= 0x9F && lo <= 0xFC) {
        lo -= 0x9F;
        hi++;
    } else {
        return -1;
    }
    return ((unsigned long)hi << 8) + lo + 0x2121;
}

s32 func_0016C0D8(s32 c, s32 *level)
{
    s32 jis;
    s32 idx;

    jis = func_0016C040(c);
    if (jis == -1) {
        *level = 0;
        return -0x22;
    }
    if (jis < 0x2121) {
        return jis;
    }
    idx = ((jis >> 8) - 0x21L) * 94 + ((jis & 0xFF) - 0x21);
    if (idx < 0x582) {
        *level = 1;
    } else if (idx < 0x1142) {
        *level = 2;
    } else {
        *level = 3;
    }
    return idx;
}
