/* identical to func_002947D0 (matched), with its names changed by decompdecomp */
/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_001A84F0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();                            /* extern */
extern s32 D_003233A4;
extern s32 D_003233C8;
extern M2C_UNK func_0011F600;

s32 func_0011F658(void) {
    s32 temp_16;

    D_003233A4 = 1;
    temp_16 = func_001AEBE8();
    func_001A84F0(0x80000012, &func_0011F600, 0);
    if (temp_16 != 0) {
        func_001AEC38();
    }
    D_003233A4 = 0;
    D_003233C8 = 1;
    return 1;
}
