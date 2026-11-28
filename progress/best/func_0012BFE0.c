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

M2C_UNK func_0012BDA0(void *, void *, u32);         /* extern */
M2C_UNK func_0012BEC0(void *, void *, u32);         /* extern */
extern void *D_00551538;

void func_0012BFE0(void *arg0) {
    s32 *var_4;
    s32 temp_2;
    u32 temp_6;
    u32 var_16;
    u32 var_3;
    void *temp_18;

    temp_18 = D_00551538;
    if (arg0 != NULL) {
        temp_6 = M2C_FIELD(temp_18, u32 *, 8);
        var_16 = 0xFFFFFFFF;
        var_3 = 0;
        if (temp_6 != 0) {
            var_4 = M2C_FIELD(temp_18, s32 **, 4);
loop_3:
            temp_2 = *var_4;
            var_16 = (temp_2 == 0) ? var_3 : var_16;
            if (temp_2 != arg0) {
                var_3 += 1;
                var_4 += 4;
                if ((var_3 >= temp_6) || (var_16 != 0xFFFFFFFF)) {
                    goto block_6;
                }
                goto loop_3;
            }
        } else {
block_6:
            if (var_16 != 0xFFFFFFFF) {
                *((var_16 * 4) + M2C_FIELD(temp_18, s32 **, 4)) = arg0;
                M2C_FIELD(arg0, u32 *, 0x884) = var_16;
                func_0012BDA0(temp_18, arg0, var_16);
                func_0012BEC0(temp_18, arg0, var_16);
            }
        }
    }
}
