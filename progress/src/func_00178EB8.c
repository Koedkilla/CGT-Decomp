typedef struct {
    u8 pad0[0xCF8];
    s32 xCF8;
} W178E98;

s32 func_00178E98(W178E98 *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->xCF8 == 0) {
        return 0;
    }
    w->xCF8 = 0;
    return 1;
}

s32 func_00178EB8(W178E98 *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->xCF8 == 0) {
        w->xCF8 = 1;
    } else {
        w->xCF8 = 0;
    }
    return 1;
}

void func_0016B0F0(void *w, void *field, s32 flag);

void func_00178F40(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_001714C0(void *p, s32 n);

void func_00178F50(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0xD1C, 3);
}
