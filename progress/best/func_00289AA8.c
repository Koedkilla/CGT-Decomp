/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00289DF0(void *, s32, s32);            /* extern */
s32 func_0028C968(void *);                          /* extern */
s32 func_0028C970(void *);                          /* extern */
M2C_UNK func_0028CA10(void *, u16);                 /* extern */
M2C_UNK func_0028CA18(void *, void *);              /* extern */
M2C_UNK func_0028CA38(void *, s32);                 /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK, M2C_UNK, void **); /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003CE188(s32, M2C_UNK);                /* extern */
void *func_003CF9F0(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003D7630(s32, s32);                    /* extern */
extern void *D_006335A0;

s32 func_00289AA8(void *arg0, s32 arg1, void *arg2) {
    s32 temp_16;
    void *temp_4;

    switch (arg1) {                                 /* irregular */
    case 0x1D:
        M2C_FIELD(arg0, void **, 0x288) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xB21B730A);
        M2C_FIELD(arg0, s32 *, 0x64) = func_003C1C00(arg0 + 0x24, 0xA0C6C5A3);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFEFFFF) | 0x10000);
        break;
    case 0x1F8:
        func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), 4);
        break;
    case 0x1C:
        if (M2C_FIELD(arg2, s32 *, 0x10) == 0xB21B730A) {
            temp_16 = func_0028C970(M2C_FIELD(arg0, void **, 0x288));
            func_00289DF0(arg0, temp_16, func_0028C968(M2C_FIELD(arg0, void **, 0x288)));
        }
        break;
    case 0x15:
        func_003D7630(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x70));
        break;
    case 0x1F:
        if ((arg2 == NULL) || (M2C_FIELD(arg2, s32 *, 0x10) != 0xB21B730A)) {
            func_0028CA10(M2C_FIELD(arg0, void **, 0x288), M2C_FIELD(arg0, u16 *, 0x27C));
            func_0028CA38(M2C_FIELD(arg0, void **, 0x288), M2C_FIELD(arg0, s32 *, 0x280));
            func_0028CA18(M2C_FIELD(arg0, void **, 0x288), arg0 + 0x74);
            temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x288), void **, 0x6C);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4, s32 *, 0x1C) & ~0x400) | ((M2C_FIELD(arg0, s32 *, 0x274) & 1) << 0xA));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x288), void **, 0x70) = arg0;
            func_003BC678(D_006335A0, 0xB21B730A, 4, -0x401, &D_006335A0);
        }
        break;
    }
    return 0;
}
