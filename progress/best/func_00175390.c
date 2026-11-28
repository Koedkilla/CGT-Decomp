void func_0016B0F0(void *w, void *field, s32 flag);

void func_00175380(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_001714C0(void *, s32);

void func_00175390(u8 *w, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(w + 0x910, 1);
    *(s32 *)(w + 0x918) = 0;
    *(s32 *)(w + 0x91C) = 0;
}

extern s32 func_00332A70[];
void *func_0016B170(s32, s32, s32, s32, s32);

void *func_001752F8(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(func_00332A70[7], a, b, c, d);
}

extern void (*func_003313A0[])(void);
extern s32 func_00333610[];
s32 func_0016AFC8(s32, s32);
void func_00174D78(void *, s32, s32);
void func_0017BC48(s32, s32);
s32 func_0017BCA0(s32);

void func_00175230(u8 *w, s32 b) {
    func_003313A0[0x350 / 4]();
    if (func_0016AFC8(b, func_00333610[0x8A0 / 4]) != 0) {
        if (*(s32 *)(w + 0x874) != 0) {
            func_0017BC48(b, 0);
            if (func_0017BCA0(b) != 0) {
                func_00174D78(w, b, 0);
            }
        } else {
            func_0017BC48(b, 1);
        }
    }
}
