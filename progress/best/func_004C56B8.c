s32 func_004C5790(s32, s32, s32, s32);

void func_004C5760(s32 a, s32 b, s32 c) {
    func_004C5790(a, 0x1869F, b, c);
}

s32 func_004C5418(void);

u16 *func_004C5708(u16 *base, s32 key) {
    u16 *p = (u16 *)((u8 *)base + (func_004C5418() << 1));
    while (*p != (u16)key) {
        p--;
    }
    return p;
}

s32 func_004C7960(const u8 *);
void func_004C5510(void *, const u8 *);
void func_004C5658(s32, void *);

s32 func_004C56B8(s32 arg0, const u8 *arg1) {
    u8 buffer[0x200];
    func_004C7960(arg1);
    func_004C5510(buffer, arg1);
    func_004C5658(arg0, buffer);
    return arg0;
}

s32 func_004C5578(s16 *dst, const u8 *src, s32 max) {
    s32 len = func_004C7960(src);
    s32 count = (max >= len) ? len : (max - 1);
    if (count > 0) {
        do {
            *dst++ = *src++;
        } while (--count != 0);
    }
    *dst = 0;
    return (s32)(dst - (s16 *)0); /* placeholder return address expression */
}
