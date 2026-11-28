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

M2C_UNK func_0024E7B0(s32, M2C_UNK, s32);           /* extern */
s32 *func_00371E20(void *, s32);                    /* extern */
s32 func_00372938(void *, u32);                     /* extern */
extern void *D_005627C8;
extern M2C_UNK D_006321B8;

void func_0024E398(s32 arg0) {
    s32 temp_17;
    s32 temp_22;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    u32 var_16;
    void *temp_18;
    void *temp_4;

    temp_22 = arg0 & 0xFF;
    temp_4 = M2C_FIELD(D_005627C8, void **, 0xB8);
    if (((u8) M2C_FIELD(temp_4, u8 *, 0x50C9) >> 1) & 1) {
        var_19 = 0;
        var_17 = *func_00371E20(temp_4, temp_22);
        do {
            temp_17 = var_17 - 1;
            var_17 = (temp_17 <= -1) ? 4 : temp_17;
            if (var_17 == 0) {
                var_19 = 1;
            } else {
                var_16 = 0;
                temp_18 = M2C_FIELD(D_005627C8, void **, 0xB8);
loop_5:
                if (var_16 != temp_22) {
                    var_2 = var_16 + 1;
                    if (func_00372938(temp_18, var_16) == 1) {
                        var_2_2 = 1;
                        if (*((var_16 * 4) + &D_006321B8) != var_17) {
                            goto block_8;
                        }
                    } else {
                        goto block_9;
                    }
                } else {
block_8:
                    var_2 = var_16 + 1;
block_9:
                    var_16 = var_2 & 0xFF;
                    var_2_2 = 0;
                    if (var_16 < 4U) {
                        goto loop_5;
                    }
                }
                var_19 = (var_2_2 == 0) ? 1 : var_19;
            }
        } while (var_19 == 0);
        *((temp_22 * 4) + &D_006321B8) = var_17;
        func_0024E7B0(temp_22, 2, var_17);
    }
}
