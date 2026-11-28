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

s32 func_00320F50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C5448(s32, s32);                    /* extern */
M2C_UNK func_004C5510(s32, M2C_UNK *);              /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F8338;

s32 func_00246730(s32 arg0, s32 arg1) {
    M2C_UNK var_5;
    u32 temp_3;

    temp_3 = arg1 & 0xFFFF;
    switch (temp_3) {
    case 0:
        func_004C5510(arg0 + 0x88, &D_005F8338);
        break;
    case 1:
        var_5 = 0xC69D6FF9;
block_6:
        func_004C5448(arg0 + 0x88, func_00320F50(D_005520AC, var_5));
        break;
    case 4:
        var_5 = 0x7588F911;
        goto block_6;
    case 3:
        var_5 = 0x0D1028D8;
        goto block_6;
    case 2:
        func_004C5448(arg0 + 0x88, func_00320F50(D_005520AC, 0x1280CD28));
        break;
    }
    return arg0 + 0x88;
}
