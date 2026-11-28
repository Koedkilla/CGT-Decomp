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

s32 func_001FA450(void *arg0) {
    s32 var_2;
    s32 var_5;
    void *temp_4;

    var_5 = 0;
    if (!(M2C_FIELD(arg0, s64 *, 0x1370) & (0x8000 << 0x24))) {
        temp_4 = M2C_FIELD(arg0, void **, 0x480);
        var_2 = 0;
        if (temp_4 != NULL) {
            var_2 = M2C_FIELD(temp_4, s32 *, 0x3E8) != 2;
        }
        if (var_2 != 0) {
            goto block_4;
        }
    } else {
block_4:
        var_5 = 1;
    }
    return var_5;
}
