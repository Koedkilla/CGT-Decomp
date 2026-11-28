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

s32 func_00468578(s32, void *);                     /* extern */
s32 func_004686F8(s32, s32);                        /* extern */
void *func_004693A8();                              /* extern */

void *func_00469270(void *arg0, void *arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_5;
    s32 var_17;
    void *temp_2;

    temp_2 = func_004693A8();
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_4 > 0) {
            M2C_FIELD(temp_2, s32 *, 0xC) = func_00468578(temp_4, arg1);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_4_2 > 0) {
            M2C_FIELD(temp_2, s32 *, 8) = func_00468578(temp_4_2, arg1);
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_4_3 > 0) {
            M2C_FIELD(temp_2, s32 *, 0x4C) = func_00468578(temp_4_3, arg1);
        }
        temp_5 = M2C_FIELD(arg1, s32 *, 0x50);
        if (temp_5 != 0) {
            temp_4_4 = M2C_FIELD(temp_2, s32 *, 0xC);
            var_17 = 0;
            if (temp_4_4 != 0) {
                var_17 = func_004686F8(temp_4_4, temp_5) != 0;
            }
            temp_4_5 = M2C_FIELD(temp_2, s32 *, 8);
            if (temp_4_5 != 0) {
                var_17 = (func_004686F8(temp_4_5, M2C_FIELD(arg1, s32 *, 0x50)) != 0) ? (var_17 + 1) : var_17;
            }
            temp_4_6 = M2C_FIELD(temp_2, s32 *, 0x4C);
            if (temp_4_6 != 0) {
                var_17 = (func_004686F8(temp_4_6, M2C_FIELD(arg1, s32 *, 0x50)) != 0) ? (var_17 + 1) : var_17;
            }
            if (var_17 != 0) {
                goto block_15;
            }
        } else {
block_15:
            M2C_FIELD(temp_2, s32 *, 0) = (s32) (M2C_FIELD(temp_2, s32 *, 0) | 2);
        }
    }
    return temp_2;
}
