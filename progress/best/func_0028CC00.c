/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003BC678(s32, s32, M2C_UNK);           /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D7658(s32, M2C_UNK);                /* extern */
extern void *D_00632834;
extern s32 D_006335A0;

s32 func_0028CC00(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_4;

    if (arg1 != 0x15) {
        if (arg1 < 0x16) {
            if (arg1 != 4) {
                return 0;
            }
            temp_5 = M2C_FIELD(arg0, s32 *, 0x64);
            if (temp_5 != 0xFFFFFFFF) {
                func_003BC678(D_006335A0, temp_5, 4);
            }
            return 1;
        }
        if (arg1 == 0x1D) {
            func_003D7658(func_003C1C00(arg0 + 0x24, 0x6D370772), 0x4FE27D42);
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x512515D0);
    temp_4 = M2C_FIELD(D_00632834, void **, 0x80);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
    return 0;
}
