void func_0016B0F0(void *w, void *field, s32 flag);
void func_00172A88(s32 id, s16 *out);

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[4];
} Item24;

void func_0017B850(u8 *w) {
    s32 t;

    t = *(s32 *)(w + 0xB94);
    *(s32 *)(w + 0xB94) = *(s32 *)(w + 0xB8C);
    *(s32 *)(w + 0xB8C) = t;
}

s32 func_0017B938(u8 *w, s32 idx) {
    s32 limit;
    Item24 *items;
    s32 off;
    s32 y;

    limit = *(s32 *)(w + 0x5AC) - (*(s32 *)(w + 0xCF0) + *(s32 *)(w + 0x8D4)) * 2;
    items = *(Item24 **)(w + 0xB80);
    off = *(s32 *)(w + 0xBF4);
    if (idx >= *(s32 *)(w + 0xBF0)) {
        y = off + *(s32 *)(w + 0xB98);
    } else {
        y = off + items[idx].unk1C;
    }
    if (y < 0) {
        return -1;
    }
    return limit < y;
}

void func_0017B998(u8 *w, s32 id, s32 *x, s32 *y, s32 *z) {
    s16 buf[8];
    f32 s;

    func_00172A88(id, buf);
    *x = buf[6];
    *y = buf[4];
    *z = buf[5];
    s = *(f32 *)(w + 0xCA4);
    *x = *x * s;
    *y = *y * s;
    *z = *z * s;
}

void func_0017BF80(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}
