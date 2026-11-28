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

M2C_UNK func_002347D8(void *, s32);                 /* extern */
M2C_UNK func_0023FF78(void *);                      /* extern */
M2C_UNK func_00242D70(void *);                      /* extern */

void func_002348F8(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_5;
    s32 var_5_2;
    u16 temp_3_3;
    u16 temp_3_5;
    u32 temp_3_4;
    u32 temp_3_6;
    u32 temp_4_3;
    u32 temp_4_4;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    var_5 = 0;
    if ((M2C_FIELD(temp_4, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
        var_5 = 1;
    }
    if (var_5 == 0) {
        temp_4_2 = M2C_FIELD(arg0, void **, 0x20);
        var_5_2 = 0;
        if (M2C_FIELD(temp_4_2, s32 *, 0) == 5) {
            var_5_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0x11;
        }
        if (var_5_2 == 0) {
            func_002347D8(arg0, var_5_2);
            temp_17 = M2C_FIELD(arg0, void **, 0x20);
            temp_3_2 = M2C_FIELD(temp_17, s32 *, 0xEC);
            if (temp_3_2 != 0xE) {
                if (temp_3_2 != 9) {
                    temp_3_3 = M2C_FIELD(temp_17, u16 *, 0xB0);
                    temp_4_3 = temp_3_3 * arg1;
                    temp_3_4 = temp_3_3 * M2C_FIELD(temp_17, u8 *, 0xFA);
                    M2C_FIELD(arg0, u32 *, 0x54) = (u32) ((temp_4_3 >= temp_3_4) ? temp_3_4 : temp_4_3);
                } else {
                    goto block_12;
                }
            } else {
block_12:
                if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x100) {
                    func_0023FF78(arg0);
                    func_00242D70(arg0);
                }
                temp_2 = M2C_FIELD(arg0, void **, 0x20);
                temp_3_5 = M2C_FIELD(temp_2, u16 *, 0xB0);
                temp_4_4 = temp_3_5 * arg1;
                temp_3_6 = temp_3_5 * M2C_FIELD(temp_2, u8 *, 0xFA);
                M2C_FIELD(arg0, u32 *, 0x54) = (u32) ((temp_4_4 >= temp_3_6) ? temp_3_6 : temp_4_4);
                temp_2_2 = M2C_FIELD(temp_17, void **, 0x5F0);
                if (temp_2_2 == NULL) {
                    M2C_FIELD(arg0, s32 *, 0x74) = 0;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(temp_2_2, u16 *, 0xB0);
                }
                if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x100) {
                    func_0023FF78(arg0);
                    func_00242D70(arg0);
                }
            }
        }
    }
}
