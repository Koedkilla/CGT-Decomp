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

extern M2C_UNK D_0054EA70;
extern u32 D_0054EA78;
extern M2C_UNK D_0054EAA0;
extern u32 D_0054EAA8;

u32 func_00109088(void *arg1) {
    u32 *var_10;
    u32 *var_9;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_4_2;
    u32 temp_5;
    u32 temp_5_3;
    u32 var_11;
    u32 var_8;
    u32 var_8_2;
    u64 temp_4;
    u64 temp_4_3;
    void *temp_12;
    void *temp_2;
    void *temp_5_2;
    void *temp_5_4;
    void *temp_9;
    void *var_6;
    void *var_6_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x1C);
    var_11 = 0;
    temp_9 = M2C_FIELD(temp_2, void **, 0x24C);
    temp_12 = M2C_FIELD(temp_2, void **, 0x124);
    if (temp_9 != NULL) {
        var_8 = 0;
        var_10 = &D_0054EA78;
        var_6 = temp_9;
        do {
            if (var_8 != 2) {
                temp_5 = M2C_FIELD(var_6, u32 *, 0x20);
                temp_3 = *var_10;
                if (temp_5 < temp_3) {
                    M2C_FIELD(var_6, u32 *, 0x20) = temp_3;
                } else {
                    temp_2_2 = *((var_8 * 0x10) + (&D_0054EA78 + 4));
                    if (temp_2_2 < temp_5) {
                        M2C_FIELD(var_6, u32 *, 0x20) = temp_2_2;
                    }
                }
            } else {
                temp_5_2 = temp_9 + 0x50;
                temp_4 = M2C_FIELD(temp_5_2, u64 *, 0x20);
                if (temp_4 < (u32) M2C_FIELD(&D_0054EA70, u32 *, 0x28)) {
                    M2C_FIELD(temp_5_2, u64 *, 0x20) = (u64) M2C_FIELD(&D_0054EA70, u32 *, 0x28);
                } else if ((u32) M2C_FIELD(&D_0054EA70, u32 *, 0x2C) < temp_4) {
                    M2C_FIELD(temp_5_2, u64 *, 0x20) = (u64) M2C_FIELD(&D_0054EA70, u32 *, 0x2C);
                }
            }
            var_8 += 1;
            var_10 += 0x10;
            var_6 += 0x28;
        } while (var_8 < 3U);
    } else {
        var_11 = 0x80003000;
    }
    if (temp_12 != NULL) {
        var_8_2 = 0;
        var_9 = &D_0054EAA8;
        var_6_2 = temp_12;
        do {
            if (var_8_2 != 0x17) {
                temp_5_3 = M2C_FIELD(var_6_2, u32 *, 0x20);
                temp_4_2 = *var_9;
                if ((temp_5_3 < temp_4_2) || ((u32) *((var_8_2 * 0x10) + (&D_0054EAA8 + 4)) < temp_5_3)) {
                    M2C_FIELD(var_6_2, u32 *, 0x20) = temp_4_2;
                }
            } else {
                temp_5_4 = temp_12 + 0x398;
                temp_4_3 = M2C_FIELD(temp_5_4, u64 *, 0x20);
                if (temp_4_3 < (u32) M2C_FIELD(&D_0054EAA0, u32 *, 0x178)) {
                    M2C_FIELD(temp_5_4, u64 *, 0x20) = (u64) M2C_FIELD(&D_0054EAA0, u32 *, 0x178);
                } else if ((u32) M2C_FIELD(&D_0054EAA0, u32 *, 0x17C) < temp_4_3) {
                    M2C_FIELD(temp_5_4, u64 *, 0x20) = (u64) M2C_FIELD(&D_0054EAA0, u32 *, 0x17C);
                }
            }
            var_8_2 += 1;
            var_9 += 0x10;
            var_6_2 += 0x28;
        } while (var_8_2 < 0x18U);
        return var_11;
    }
    return 0x80003000U;
}
