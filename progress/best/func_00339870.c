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

M2C_UNK func_003397E0(void *);                      /* extern */

void *func_00339870(void *arg0) {
    s32 var_3;
    void *var_16;

    var_3 = M2C_FIELD(arg0, s32 *, 0) - 1;
    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_3 != -1) {
loop_1:
        var_3 -= 1;
        if (!(M2C_FIELD(var_16, s32 *, 0x4C) & 5)) {
            func_003397E0(var_16);
            return var_16;
        }
        var_16 += 0xB0;
        if (var_3 == -1) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    return NULL;
}
