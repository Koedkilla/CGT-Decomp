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

M2C_UNK func_0015F208(void *, M2C_UNK, s32, u32, void *); /* extern */
M2C_UNK func_0015FEA0(void *, M2C_UNK, s32, u32, void *); /* extern */
M2C_UNK func_00163658(void *);                      /* extern */
s32 func_00163880(void *, void **, s32, u32, void *); /* extern */
M2C_UNK func_0038A510(void *, void **, s32, u32, void *); /* extern */
extern s8 D_0055F920;

void func_00163A18(void *arg0) {
    s32 temp_3;
    s32 var_6;
    u32 var_6_2;
    u32 var_7;
    void **temp_17;
    void **var_5;
    void **var_5_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_8;

    if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && (temp_8 = M2C_FIELD(arg0, void **, 0x864), temp_17 = arg0 + 0x8C4, (temp_8 != NULL))) {
        var_6 = 0;
        var_7 = 0;
        var_5 = temp_17;
        do {
            temp_4 = *var_5;
            var_7 += 1;
            var_5 += 4;
            var_6 = (temp_4 != NULL) ? (var_6 + 1) : var_6;
        } while (var_7 < 4U);
        if (var_6 != 0) {
            if (!(((u64) M2C_FIELD(temp_8, u64 *, 0x140) >> 1) & 0xFF & 1)) {
                if ((u8) M2C_FIELD(temp_8, u64 *, 0x140) & 1) {
                    temp_2 = M2C_FIELD(arg0, void **, 0x970);
                    if (temp_2 != NULL) {
                        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                        var_6 = 0;
                        if ((temp_3 == 6) || (temp_3 == 9)) {
                            var_6 = 1;
                        }
                        if (var_6 == 0) {
                            func_0015FEA0(arg0, 6, var_6, var_7, temp_8);
                        } else {
                            goto block_16;
                        }
                    } else {
block_16:
                        func_0015F208(arg0, 6, var_6, var_7, temp_8);
                    }
                    temp_2_2 = M2C_FIELD(arg0, void **, 0x864);
                    var_5_2 = temp_17;
                    var_6_2 = 0;
                    M2C_FIELD(temp_2_2, u64 *, 0x140) = (u64) (M2C_FIELD(temp_2_2, u64 *, 0x140) & ~1);
                    do {
                        temp_3_2 = *var_5_2;
                        var_6_2 += 1;
                        if (temp_3_2 != NULL) {
                            M2C_FIELD(temp_3_2, s64 *, 0x770) = (s64) (M2C_FIELD(temp_3_2, s64 *, 0x770) & ((((((0xFFF7 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
                        }
                        var_5_2 += 4;
                    } while (var_6_2 < 4U);
                    return;
                }
                if (func_00163880(arg0, var_5, var_6, var_7, temp_8) != 0) {
                    func_00163658(arg0);
                }
            } else {
                func_0038A510(temp_8, var_5, var_6, var_7, temp_8);
            }
        }
    }
}
