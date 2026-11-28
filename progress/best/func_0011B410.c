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

M2C_UNK func_0011C758(M2C_UNK);                     /* extern */
M2C_UNK func_001A8568(M2C_UNK);                     /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_F45740;
extern M2C_UNK func_00323168;

s32 func_0011B410(void) {
    s32 temp_7;
    s32 var_2;

    if (M2C_FIELD(&func_00323168, s32 *, 0x120) == 0) {
        return 1;
    }
    func_0011C758(0);
    *(s32 *)0xF45980 = 0xF;
    var_2 = 0;
    if (func_001A92F0(&D_F45740, 1, 0, 0xF40000, 0x80, 0xF40000, 0x80, 0, 0) >= 0) {
        func_001A8568(0x80000019);
        temp_7 = *(s32 *)0xF4000C;
        if (temp_7 == 1) {
            M2C_FIELD(&func_00323168, s32 *, 0x120) = 0;
        }
        var_2 = temp_7;
        M2C_FIELD(&func_00323168, s32 *, 0x12C) = 0;
    }
    return var_2;
}
