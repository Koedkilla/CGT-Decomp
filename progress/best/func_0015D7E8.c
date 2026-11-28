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

s32 func_004BD800(s32, M2C_UNK);                    /* extern */

void func_0015D7E8(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_4;
    s32 var_2;
    s32 var_4;
    u32 var_5;

    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, u32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 9;
    temp_4 = func_004BD800(arg1 * 0x50, 0x4C);
    if (arg1 != 0) {
        var_2 = (arg1 - 1) - 1;
        do {
            var_2 -= 1;
        } while (var_2 != -1);
    }
    var_5 = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_4;
    if (M2C_FIELD(arg0, u32 *, 0x44) != 0) {
        var_4 = 0;
        do {
            var_5 += 1;
            M2C_FIELD((var_4 + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x14) = 0;
            M2C_FIELD((var_4 + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x20) = 0xFFFFFFFF;
            M2C_FIELD((var_4 + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x18) = 0;
            var_4 += 0x50;
        } while (var_5 < (u32) M2C_FIELD(arg0, u32 *, 0x44));
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
}
