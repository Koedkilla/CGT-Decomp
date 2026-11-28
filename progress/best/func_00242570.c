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

M2C_UNK func_00101010(s32, void *);                 /* extern */
M2C_UNK func_002F0AA8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00318450(void *, s32, M2C_UNK);        /* extern */
extern s32 D_00552068;

void func_00242570(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_4;
    s32 var_6;
    void *temp_2;

    if ((M2C_FIELD(arg0, s32 *, 8) & 1) != arg1) {
        if (D_00552068 != 0) {
            func_00101010(D_00552068, arg0);
        }
        var_6 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x70) & 2) {
            temp_2 = M2C_FIELD(arg0, void **, 0x20);
            if ((M2C_FIELD(temp_2, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_2, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
                var_6 = 1;
            }
            if (var_6 == 0) {
                var_4 = 0;
                if (M2C_FIELD(temp_2, s32 *, 0) == 5) {
                    var_4 = M2C_FIELD(temp_2, s32 *, 0xEC) == 0x11;
                }
                if (var_4 != 0) {
                    goto block_12;
                }
            } else {
block_12:
                func_002F0AA8(M2C_FIELD(arg0, s32 *, 0x2C), 1, 1);
            }
        }
        func_00318450(arg0, arg1, 0);
    }
}
