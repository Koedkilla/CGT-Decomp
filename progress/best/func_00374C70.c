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

s32 func_00374C70(void *arg0, s32 arg1) {
    s32 temp_7;
    u32 var_8;
    void *temp_2;

    var_8 = 0;
loop_1:
    temp_2 = arg0 + (var_8 * 0x24);
    temp_7 = M2C_FIELD(temp_2, s32 *, 0x1C);
    if (temp_7 == 3) {
        goto block_11;
    }
    if (!(M2C_FIELD(M2C_FIELD(temp_2, void **, 8), u8 *, 0x85) & 0x10)) {
        goto block_11;
    }
    if (temp_7 == arg1) {
block_11:
        var_8 += 1;
        if (M2C_FIELD(arg0, u8 *, 4) < var_8) {
            return 1;
        }
        goto loop_1;
    }
    return 0;
}
