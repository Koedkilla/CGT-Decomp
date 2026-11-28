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

s32 func_002E6F48(void *, void *);                  /* extern */
M2C_UNK func_002E7010(void *, void *);              /* extern */
s32 func_004C60F8(void *);                          /* extern */

s32 func_002E70E0(void *arg0, void *arg1) {
    s32 temp_2;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_2;
    u16 temp_4;
    void *temp_19;
    void *var_17;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFEFFFFFF);
    var_22 = 0;
    if (M2C_FIELD(arg1, s32 *, 0) & 1) {
        temp_19 = arg1 + 8;
        if (M2C_FIELD(arg1, s32 *, 8) > 0) {
            var_21 = 0;
            var_20 = 0;
            var_17 = arg1 + 0x8C;
            do {
                temp_2 = var_20 * 4;
                if (func_002E6F48(arg0, var_17) != 0) {
                    var_21 += 1;
                    M2C_FIELD((temp_19 + temp_2), s32 *, 4) = 1;
                    func_002E7010(arg0, var_17);
                } else {
                    M2C_FIELD((temp_19 + temp_2), s32 *, 4) = 0;
                }
                var_20 += 1;
                var_17 += 0x40;
            } while (var_20 < M2C_FIELD(arg1, s32 *, 8));
            if (var_21 != 0) {
                temp_4 = M2C_FIELD(arg0, u16 *, 0x182) | 0x4000;
                M2C_FIELD(arg0, u16 *, 0x182) = temp_4;
                M2C_FIELD(arg0, s8 *, 0x196) = 0x43000000;
                if (M2C_FIELD((temp_19 + (var_21 - 1)), u8 *, 0x1104) & 2) {
                    M2C_FIELD(arg0, u16 *, 0x182) = (u16) (temp_4 | 0x8000);
                }
            }
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0) & 2) {
        M2C_FIELD(arg0, s32 *, 0x178) = 0x19;
        var_22 = 1;
        var_2 = M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x01800000);
    } else {
        var_2 = 0xFFFFFFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x17C) = var_2;
    if (M2C_FIELD(arg1, s32 *, 0) & 4) {
        M2C_FIELD(arg0, s32 *, 0x190) = func_004C60F8(arg1 + 0x22B0);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x01000000);
    }
    return var_22;
}
