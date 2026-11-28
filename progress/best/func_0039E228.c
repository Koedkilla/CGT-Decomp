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

M2C_UNK func_003A4F10(void *);                      /* extern */
M2C_UNK func_003A7160(void *, M2C_UNK);             /* extern */
M2C_UNK func_003A7180(void *, M2C_UNK);             /* extern */
s32 func_003A71B8(void *);                          /* extern */
s32 func_003ABB78(s32, void *, s32);                /* extern */
M2C_UNK func_003ABC00(s32);                         /* extern */
M2C_UNK func_003ABC18(s32);                         /* extern */
M2C_UNK func_003ABC28(s32);                         /* extern */
M2C_UNK func_003ABC40(s32);                         /* extern */

s32 func_0039E228(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x41C);
    if (temp_4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3FC) & 0x10) {
            if (arg3 == 0) {
                func_003ABC28(temp_4);
                func_003ABC00(M2C_FIELD(arg0, s32 *, 0x41C));
                M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) & 0xFFFFFFEF);
            }
        } else if (arg3 != 0) {
            func_003ABC40(temp_4);
            func_003ABC18(M2C_FIELD(arg0, s32 *, 0x41C));
            M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) | 0x10);
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 1;
    }
    if ((func_003A71B8(arg0) == 0) || (temp_2 = func_003ABB78(arg1, arg0, arg2), M2C_FIELD(arg0, s32 *, 0x41C) = temp_2, M2C_FIELD(arg0, s32 *, 0x420) = temp_2, (temp_2 == 0))) {
        return 0;
    }
    if (arg3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) & 0xFFFFFFEF);
        func_003ABC28(temp_2);
        func_003ABC00(M2C_FIELD(arg0, s32 *, 0x41C));
        func_003A7160(arg0, 0xC);
    } else {
        M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) | 0x10);
        func_003ABC40(temp_2);
        func_003ABC18(M2C_FIELD(arg0, s32 *, 0x41C));
    }
    func_003A7180(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) | 8);
    func_003A4F10(arg0);
    return 1;
}
