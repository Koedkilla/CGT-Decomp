typedef void (*VFunc)();
typedef struct { u64 a, b; } Pair16;
extern u8 func_003313A0[];

void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714C0(void *, s32);
void func_00190CE0(void *, void *, void *, void *);

void func_00184518(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_00184528(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0x1220, 1);
}

void func_00184460(u8 *arg0) {
    s32 var_17;

    var_17 = 0;
    if (*(s32 *)(arg0 + 0x538) != 0) {
        var_17 = *(s32 *)(arg0 + 0x53C) != 0;
    }
    (*(void (**)(void *))(func_003313A0 + 0x698))(arg0);
    if (var_17 != 0) {
        func_00190CE0(arg0 + 0x540, arg0 + 0x930, arg0 + 0x950, arg0 + 0x940);
    }
}

void func_00184410(u8 *arg0) {
    (*(VFunc *)(func_003313A0 + 0x694))();
    *(s32 *)(arg0 + 0x98) = 2;
    *(Pair16 *)(arg0 + 0x930) = *(Pair16 *)(arg0 + 0x940);
    *(Pair16 *)(arg0 + 0x950) = *(Pair16 *)(arg0 + 0x940);
}
