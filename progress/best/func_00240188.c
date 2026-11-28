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

s32 func_00232A68(s32, void *);                     /* extern */
s32 func_00232BB8(s32, void *);                     /* extern */

s32 func_00240188(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_3;
    s32 var_4;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg0, void **, 0x20);
    var_4 = M2C_FIELD(arg0, s32 *, 0x5C);
    do {
        if (arg1 == 1) {
            var_2 = func_00232BB8(var_4, temp_17);
        } else {
            var_2 = func_00232A68(var_4, temp_17);
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        if (M2C_FIELD(temp_3, s32 *, 0xEC) == 9) {
            if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x100) {
                temp_2 = M2C_FIELD(temp_3, void **, 0x5C8);
                var_3 = 1;
                if ((temp_2 != NULL) && !(M2C_FIELD(temp_2, s32 *, 0x290) & var_2)) {
                    var_3 = 0;
                }
            } else {
                goto block_10;
            }
        } else {
            var_3 = 0;
            if (M2C_FIELD(temp_3, s32 *, 0x290) & var_2) {
block_10:
                var_3 = 1;
            }
        }
        var_4 = var_2;
    } while (var_3 == 0);
    return var_2;
}
