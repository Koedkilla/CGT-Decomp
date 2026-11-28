/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_00605F70;

void *func_00370208(s32 arg0, void *arg1) {
    void *var_5;

    var_5 = arg1;
    if (M2C_FIELD(var_5, s32 *, 8) != 0) {
loop_1:
        if (arg0 < M2C_FIELD(var_5, s32 *, 0)) {
            var_5 += 0x10;
            goto block_8;
        }
        if (M2C_FIELD(var_5, s32 *, 4) < arg0) {
            var_5 += 0x10;
block_8:
            if (M2C_FIELD(var_5, s32 *, 8) == 0) {
                goto block_9;
            }
            goto loop_1;
        }
        return var_5;
    }
block_9:
    func_004C8D88(&D_00605F70, arg0);
    return NULL;
}
