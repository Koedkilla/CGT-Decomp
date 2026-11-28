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

void func_001380F8(void *arg0, s32 arg1) {
    M2C_UNK32 var_f0;
    s8 temp_5;

    temp_5 = arg1 & 0xFF;
    if (temp_5 != 4) {
        if (temp_5 == 8) {
            var_f0 = 0x43960000;
            goto block_4;
        }
        M2C_FIELD(arg0, M2C_UNK32 *, 0x54) = 0;
        M2C_FIELD(arg0, s16 *, 0xF2) = 1;
    } else {
        var_f0 = 0x43160000;
block_4:
        M2C_FIELD(arg0, s16 *, 0xF2) = 2;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x54) = var_f0;
    }
    M2C_FIELD(arg0, s8 *, 0xE4) = temp_5;
}
