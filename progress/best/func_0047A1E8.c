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

s32 func_00474440(M2C_UNK);                         /* extern */
M2C_UNK func_0047A2A8(s32);                         /* extern */
extern M2C_UNK D_007DD6E8;

void func_0047A1E8(void) {
    s32 temp_4;
    s32 var_16;

    M2C_FIELD(&D_007DD6E8, s32 *, 0) = func_00474440(0x1000);
    M2C_FIELD(&D_007DD6E8, s32 *, 4) = 0;
    var_16 = 0;
    do {
        temp_4 = var_16 << 8;
        var_16 += 1;
        func_0047A2A8(M2C_FIELD(&D_007DD6E8, s32 *, 0) + temp_4);
    } while (var_16 < 0x10);
}
