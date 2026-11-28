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

M2C_UNK func_00223FD0(void *, M2C_UNK);             /* extern */
M2C_UNK func_00224210(void *, M2C_UNK);             /* extern */
M2C_UNK func_00232750(void *, M2C_UNK);             /* extern */
M2C_UNK func_002F0AA8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F0B38(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00311670(void *, void *, s32);         /* extern */
extern void *D_0055F988;

void func_0021D368(void *arg0, void *arg1) {
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    u32 var_3_3;
    u8 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xB80);
    var_6 = 1;
    if (temp_5 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        temp_2 = M2C_FIELD(temp_4, void **, 0xB4);
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = ((M2C_FIELD(temp_2, s32 *, 0xC) ^ 2) == 0) ? 1 : 0;
        }
        if (var_3 == 0) {
            var_6 = ((M2C_FIELD(temp_5, s32 *, 0xC) ^ 2) == 0) ? 0 : 1;
        }
        M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) | 0x04000000);
    }
    if (arg1 != NULL) {
        var_3_2 = 0;
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            temp_4_2 = arg0 + 0xB80;
            if ((M2C_FIELD(arg0, void **, 0xB80) != NULL) || (M2C_FIELD(temp_4_2, s32 *, 4) != 0)) {
                var_3_2 = 1;
            }
            if ((var_3_2 != 0) && (var_6 != 0)) {
                temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
                var_5 = 0;
                if (temp_2_2 != NULL) {
                    var_5 = M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0x78), u8 *, 0x40);
                }
                if (var_5 != 0) {
                    var_3_3 = 1;
                    do {
                        var_3_3 += 1;
                    } while (var_3_3 < var_5);
                }
                func_00311670(temp_4_2, M2C_FIELD(arg0, void **, 0x2C), var_6);
                if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x7E8) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    func_00223FD0(arg0, 0x42340000);
                    func_00224210(arg0, 0x41F00000);
                }
                func_002F0B38(M2C_FIELD(arg0, void **, 0x2C), 1, 0);
                func_002F0AA8(M2C_FIELD(arg0, void **, 0x2C), 1, 1);
                return;
            }
            goto block_21;
        }
    }
block_21:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x18), 0, 0);
    func_00232750(arg0, 0);
}
