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

s32 func_001F1508(s32);                             /* extern */
void *func_001F9D08();                              /* extern */

s32 func_00210D48(s32 arg0) {
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    u32 temp_3;
    void *temp_17;
    void *temp_5;

    var_18 = 0;
    temp_17 = func_001F9D08();
    var_2 = 0;
    if ((func_001F1508(arg0) != 0) && (temp_17 != NULL)) {
        temp_5 = M2C_FIELD(temp_17, void **, 0x20);
        if (temp_5 != NULL) {
            var_2_2 = 0;
            if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                temp_3 = M2C_FIELD(temp_5, u32 *, 0xEC);
                switch (temp_3) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 11:
                case 12:
                case 14:
                case 23:
                    var_2_2 = 1;
                    break;
                default:
                    var_2_2 = 0;
                    break;
                }
            }
            if (var_2_2 == 0) {
                var_4 = 0;
                if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                    var_4 = M2C_FIELD(temp_5, u32 *, 0xEC) == 3;
                }
                var_2 = 0;
                if (var_4 != 0) {
                    goto block_12;
                }
            } else {
block_12:
                var_18 = 1;
                goto block_13;
            }
        } else {
block_13:
            var_2 = var_18;
        }
    }
    return var_2;
}
