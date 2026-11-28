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

s32 func_004B5000(void *, s32);                     /* extern */

void *func_004B5020(void *arg0, s32 arg1) {
    s32 var_3;
    u32 var_16;
    void **temp_17;
    void *temp_2;
    void *temp_4;

    var_16 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xEC) != 0) {
        var_3 = 0 * 4;
loop_2:
        temp_17 = arg0 + 0x24 + var_3;
        temp_4 = *temp_17;
        if (temp_4 == NULL) {
            goto block_12;
        }
        if (func_004B5000(temp_4, arg1) != 1) {
block_12:
            var_16 += 1;
            var_3 = var_16 * 4;
            if (var_16 >= M2C_FIELD(arg0, u32 *, 0xEC)) {
                goto block_13;
            }
            goto loop_2;
        }
        temp_2 = func_004B5020(*temp_17, arg1);
        if (temp_2 == NULL) {
            return *temp_17;
        }
        return temp_2;
    }
block_13:
    return NULL;
}
