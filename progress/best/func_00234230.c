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

M2C_UNK func_002D26F8(void *, s32, M2C_UNK);        /* extern */
s32 func_002D2818(void *, s32, s32);                /* extern */
extern s32 D_00631930;

void func_00234230(void *arg0, s32 arg2) {
    s32 temp_3_2;
    s32 temp_5;
    s32 var_3;
    s32 var_5;
    s32 var_6;
    void *temp_16;
    void *temp_2;
    void *temp_3;

    var_6 = arg2;
    var_3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_5 = M2C_FIELD(temp_3, s32 *, 0);
        var_6 = 0;
        if (temp_5 == 5) {
            temp_3_2 = M2C_FIELD(temp_3, s32 *, 0xEC);
            if ((temp_3_2 == temp_5) || (temp_3_2 == 6) || (temp_3_2 == 0x1B)) {
                var_6 = 1;
            }
        }
        var_3 = 0;
        if (var_6 == 1) {
            temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xB4);
            var_5 = 0;
            if (temp_2 != NULL) {
                var_5 = ((M2C_FIELD(temp_2, s32 *, 0xC) ^ 2) == 0) ? var_6 : 0;
            }
            var_3 = 1;
            if (var_5 != 1) {
                var_3 = 0;
            }
        }
    }
    if (var_3 == 1) {
        temp_16 = M2C_FIELD(arg0, void **, 0x2C);
        func_002D26F8(temp_16, func_002D2818(temp_16, D_00631930, var_6), 0);
    }
}
