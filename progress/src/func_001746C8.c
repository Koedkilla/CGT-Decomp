typedef s32 (*NgFn3)(u8 *, u8 *, u8 *);
extern NgFn3 func_00332C90[];
void func_0013C3B0(s32 h);
s32 func_00190A50(s32 id);
void func_001743F0(u8 *w);
s32 func_0016B5D0(void *a, void *b);

typedef struct { long d[2]; } Rect16;

s32 func_001746C8(u8 *self, u8 *a, u8 *b) {
    s32 ret;

    ret = func_00332C90[84](self, a, b);
    if (*(s32 *)(a + 0x984) != *(s32 *)(b + 0x984) && *(s32 *)(a + 0x984) != 0) {
        if (*(s32 *)(self + 0x924) != 0) {
            func_0013C3B0(*(s32 *)(self + 0x924));
        }
        *(s32 *)(self + 0x924) = func_00190A50(*(s32 *)(a + 0x984));
        ret = 1;
        *(s32 *)(self + 0x98) = 2;
    }
    if (*(s32 *)(a + 0x988) != *(s32 *)(b + 0x988) && *(s32 *)(a + 0x988) != 0) {
        if (*(s32 *)(self + 0x928) != 0) {
            func_0013C3B0(*(s32 *)(self + 0x928));
        }
        *(s32 *)(self + 0x928) = func_00190A50(*(s32 *)(a + 0x988));
        ret = 1;
        func_001743F0(self);
        *(s32 *)(self + 0x98) = 2;
    }
    if (*(s32 *)(a + 0x9AC) != *(s32 *)(b + 0x9AC)) {
        *(s32 *)(self + 0x9AC) = *(s32 *)(a + 0x9AC);
        func_001743F0(self);
        ret = 1;
        *(s32 *)(self + 0x98) = 2;
    }
    if (func_0016B5D0(a + 0x9C0, b + 0x9C0) == 0) {
        *(Rect16 *)(self + 0x9C0) = *(Rect16 *)(a + 0x9C0);
        ret = 1;
        *(s32 *)(self + 0x98) = 2;
    }
    return ret;
}
