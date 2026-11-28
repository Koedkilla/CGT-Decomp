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

s32 func_00296D30(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_00298D68(s32);                         /* extern */
s32 func_002C7150(M2C_UNK, void *);                 /* extern */
M2C_UNK func_0042AFB0(s32, M2C_UNK);                /* extern */
s32 func_0042B328(s32);                             /* extern */
s32 func_00432DC0(void **, void *);                 /* extern */
M2C_UNK func_00432EE8(void **, void *);             /* extern */
M2C_UNK func_00433010(s32);                         /* extern */
void *func_00433240(void **, M2C_UNK, M2C_UNK);     /* extern */

s32 func_004330A0(void **arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *var_16;

    temp_18 = *arg0;
    temp_4 = M2C_FIELD(temp_18, s32 *, 0x220);
    if ((temp_4 != -1) && (func_0042B328(temp_4) != 0)) {
        temp_2 = func_00296D30(M2C_FIELD(temp_18, s32 *, 0x220), 0, 0);
        if (temp_2 != -1) {
            temp_2_2 = func_00433240(arg0, -1, 0);
            if (temp_2_2 != NULL) {
                M2C_FIELD(temp_2_2, s32 *, 8) = temp_2;
                M2C_FIELD(temp_2_2, s32 *, 0) = 0x68;
                func_0042AFB0(temp_2, 0);
                func_00433010(M2C_FIELD(temp_2_2, s32 *, 8));
            } else {
                func_00298D68(temp_2);
            }
        }
    }
    var_16 = M2C_FIELD(temp_18, void **, 0x450);
    if (var_16 != NULL) {
loop_8:
        temp_17 = M2C_FIELD(var_16, void **, 0x40);
        temp_4_2 = func_00432DC0(arg0, var_16);
        if ((M2C_FIELD(var_16, s32 *, 0) == 0x6A) || (temp_4_2 != 0) || (M2C_FIELD(var_16, s64 *, 0x10) < func_002C7150(0, var_16))) {
            func_00432EE8(arg0, var_16);
        }
        var_16 = temp_17;
        if (var_16 != NULL) {
            goto loop_8;
        }
    }
    return 0;
}
