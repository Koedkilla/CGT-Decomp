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

M2C_UNK func_00349220(s32, f32, f32);               /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_004132D0(s32);                         /* extern */
M2C_UNK func_004133A8(s32, u8, s32);                /* extern */

void func_00419E88(void *arg0, void *arg1) {
    s32 temp_21;
    s32 temp_22;
    s32 var_6;
    u16 *temp_2_2;
    u16 temp_17;
    u32 var_16;
    u8 temp_5;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_2 = M2C_FIELD(arg0, void **, 8);
    temp_22 = M2C_FIELD(temp_2, s32 *, 0x28);
    temp_21 = M2C_FIELD(M2C_FIELD(temp_2, void **, 4), s32 *, 0x240);
    func_004132D0(temp_22);
    temp_2_2 = M2C_FIELD(arg1, u16 **, 0xC);
    var_6 = 0;
    if (temp_2_2 != NULL) {
        temp_17 = *temp_2_2;
        var_16 = 0;
        if (temp_17 != 0) {
            do {
                temp_5 = *(temp_2_2 + 2 + var_16);
                var_16 += 1;
                func_004133A8(temp_22, temp_5, var_6);
                var_6 = 1;
            } while (var_16 < temp_17);
        }
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 8);
    if (var_6 == 1) {
        temp_3 = M2C_FIELD(temp_2_3, void **, 4);
        if (M2C_FIELD(temp_3, s32 *, 0x240) != var_6) {
            M2C_FIELD(temp_3, s32 *, 0x240) = var_6;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 0x2C, 1);
        }
    } else {
        temp_3_2 = M2C_FIELD(temp_2_3, void **, 4);
        if (M2C_FIELD(temp_3_2, s32 *, 0x240) != 0) {
            M2C_FIELD(temp_3_2, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_2, s32 *, 0x14), 0x2C, 0);
        }
    }
    func_00349220(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), (f32) M2C_FIELD(arg1, u8 *, 0x1C) * 0.003921569f);
    temp_3_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_3, s32 *, 0x240) != temp_21) {
        M2C_FIELD(temp_3_3, s32 *, 0x240) = temp_21;
        func_003ED8D8(M2C_FIELD(temp_3_3, s32 *, 0x14), 0x2C, temp_21);
    }
    func_004132D0(temp_22);
}
