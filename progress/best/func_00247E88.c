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

void *func_00158A80(M2C_UNK *, u32);                /* extern */
s32 func_00320F50(s32, s32);                        /* extern */
M2C_UNK func_003C1250(s32, M2C_UNK);                /* extern */
s32 func_003C1A50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003D7790(s32, s32);                    /* extern */
extern s32 D_005520AC;
extern s32 D_006262C8;
extern M2C_UNK D_00627950;

s32 func_00247E88(s32 arg0, u32 arg1) {
    s32 temp_16;

    temp_16 = func_003C1A50(arg0 + 0x40, 0x1695DBF4);
    func_003D7790(temp_16, func_00320F50(D_005520AC, M2C_FIELD(func_00158A80(&D_00627950, arg1), s32 *, 0x2C)));
    if ((D_006262C8 == 1) && (arg1 < 2U)) {
        func_003C1250(temp_16, 1);
    } else {
        func_003C1250(temp_16, 0);
    }
    return 1;
}
