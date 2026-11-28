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

s32 func_004C60F8(s32);                             /* extern */

void *func_002E0F38(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 temp_6;
    s32 var_4;
    void *temp_3;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x12C);
    temp_6 = func_004C60F8(arg1);
    var_4 = 0;
    if (temp_5 > 0) {
loop_2:
        temp_3 = (var_4 * 0x38) + M2C_FIELD(arg0, s32 *, 0x130);
        if (M2C_FIELD(temp_3, s32 *, 0x14) != temp_6) {
            var_4 += 1;
            if (var_4 >= temp_5) {
                goto block_7;
            }
            goto loop_2;
        }
        return temp_3;
    }
block_7:
    return NULL;
}
