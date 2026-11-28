/* identical to func_00505FB8 (matched), with its names changed by decompdecomp */
void *func_004C7374(void *dst, void *src, s32 n);
void *func_004C7374(void *p, s32 c, s32 n);
void *func_004CA198(s32 size);

void func_00505FE0(void *self, void *dst, void *src, s32 n) {
    func_004C7374(dst, src, n);
}

void *func_00505ED8(s32 type) {
    s32 size;
    void *p;

    if (type == 2) {
        size = 0xB8;
    } else if (type == 1) {
        size = 0x2C0;
    } else {
        return NULL;
    }
    p = func_004CA198(size);
    if (p != NULL) {
        func_004C7374(p, 0, size);
    }
    return p;
}

s32 func_00505DF0(s32 arg0, u8 *obj, s32 *outA, s32 *outB) {
    if (arg0 != 0 && obj != NULL && (*(s32 *)(obj + 8) & 8) && outA != NULL) {
        *outA = *(s32 *)(obj + 0x10);
        *outB = *(u16 *)(obj + 0x14);
        return 8;
    }
    return 0;
}

void func_00505C50(void *p) {
    func_004C7374(p, 0, 0xB8);
}
