typedef struct NgStack {
    s32 count;
    s32 val[35];
    void *ptr[35];
} NgStack;
extern NgStack D_00F7D090;
void func_00193AE0(void *p);

s32 func_00196D80(void) {
    if (D_00F7D090.count == 0) {
        return -1;
    }
    D_00F7D090.count--;
    if (D_00F7D090.ptr[D_00F7D090.count] == NULL) {
        return 0xFFFF;
    }
    func_00193AE0(D_00F7D090.ptr[D_00F7D090.count]);
    return D_00F7D090.val[D_00F7D090.count];
}

void func_00172398(u8 *o);

void func_0016CE78(u8 *o) {
    if (*(s32 *)(o + 0xA4) != 0) {
        *(s32 *)(o + 0xA4) = 0;
        func_00172398(o);
    }
}

void func_0016CE58(u8 *o) {
    if (*(s32 *)(o + 0xA4) != 1) {
        *(s32 *)(o + 0xA4) = 1;
        func_00172398(o);
    }
}

void func_0016CD08(void *a, s32 *x, s32 *y);

void func_0016CCC0(void *a, s32 *x, s32 *y) {
    func_0016CD08(a, x, y);
    *x <<= 4;
    *y <<= 4;
}
