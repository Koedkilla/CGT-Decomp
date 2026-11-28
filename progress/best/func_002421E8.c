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

extern void *D_0055F988;

s32 func_002421E8(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5_2;
    s32 var_2;
    s32 var_6;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0xD8) & 1) {

    }
    var_6 = M2C_ERROR(/* Read from unset register $f1 */);
    if (arg1 != NULL) {
        temp_5 = M2C_FIELD(arg1, void **, 0x480);
        var_2 = 0;
        if (temp_5 != NULL) {
            var_2 = M2C_FIELD(temp_5, s32 *, 0x3E8) != 2;
        }
        if ((var_2 == 0) && ((temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xEC), (temp_3 == 2)) || (temp_3 == 9) || (temp_3 == 0x14) || (temp_3 == 0x18))) {
            var_6 = 0x9C4;
        }
    }
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_5_2 == 1) {
        return 0;
    }
    temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_5_2;
    if (temp_4 >= var_6) {
        return 0;
    }
    return var_6 - temp_4;
}
