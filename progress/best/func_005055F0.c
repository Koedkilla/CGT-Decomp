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

M2C_UNK func_004D7B10(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_0061F808;
extern M2C_UNK D_0061F810;
extern M2C_UNK D_0061F820;

void *func_005055F0(s32 arg0, void *arg1) {
    s32 var_2;
    void *var_5;

    var_5 = arg1;
    if (M2C_FIELD(var_5, s32 *, 8) != 0) {
        var_2 = M2C_FIELD(var_5, s32 *, 0);
loop_2:
        if (arg0 < var_2) {
            var_5 += 0x10;
            goto block_9;
        }
        if (M2C_FIELD(var_5, s32 *, 4) < arg0) {
            var_5 += 0x10;
block_9:
            if (M2C_FIELD(var_5, s32 *, 8) != 0) {
                var_2 = M2C_FIELD(var_5, s32 *, 0);
                goto loop_2;
            }
            goto block_12;
        }
        return var_5;
    }
block_12:
    func_004D7B10(&D_0061F808, &D_0061F810);
    func_004D7B10(&D_0061F820, (M2C_UNK *) arg0);
    return NULL;
}
