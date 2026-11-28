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

s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */

void func_00315C30(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    s32 temp_16;
    s32 temp_2;
    u32 var_17;

    var_17 = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    if (arg4 != 0) {
        do {
            temp_16 = var_17 * 4;
            M2C_FIELD((arg0 + temp_16), s32 *, 0x38) = (s32) (arg3 + var_17);
            temp_2 = func_004BDB58(0xBE, 0xDC);
            var_17 += 1;
            M2C_FIELD((arg0 + temp_16), s32 *, 0x48) = (s32) (temp_2 | (temp_2 << 8) | (temp_2 << 0x10) | 0x80000000);
        } while (var_17 < arg4);
    }
    M2C_FIELD(arg0, u32 *, 0x34) = arg4;
}
