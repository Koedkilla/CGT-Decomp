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

s32 func_004C6318();                                /* extern */
extern void *D_0062DA20;
extern u32 D_0062ED88;

void *func_001BEB98(s32 arg0, s32 arg1) {
    s32 var_5;
    u32 var_4;
    void *var_3;

    var_5 = arg1;
    if (arg0 != 0) {
        var_5 = func_004C6318();
    }
    var_4 = 0;
    if (D_0062ED88 != 0) {
        var_3 = D_0062DA20;
loop_4:
        if (var_5 != M2C_FIELD(var_3, s32 *, 0x5F8)) {
            var_4 += 1;
            var_3 += 0x670;
            if (var_4 >= (u32) D_0062ED88) {
                goto block_9;
            }
            goto loop_4;
        }
        return var_3;
    }
block_9:
    return NULL;
}
