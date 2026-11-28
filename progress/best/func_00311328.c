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

s32 func_00311190(void *, u8);                      /* extern */
extern s32 *D_0055F9C4;
extern M2C_UNK D_006019F8;

void *func_00311328(void *arg0, void *arg1) {
    u32 temp_3;
    u32 temp_3_2;
    u32 var_19;
    u32 var_20;
    u32 var_21;
    u8 temp_5;
    void *temp_16;
    void *temp_2;
    void *var_18;

    var_19 = 0;
    var_20 = 0xFFFFFFFF;
    var_21 = 0xFFFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, void **, 0x20) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        var_18 = arg1;
        do {
            temp_16 = M2C_FIELD(arg0, s32 *, 0) + (var_19 * 0x1C);
            if (!(M2C_FIELD(var_18, u8 *, 7) & 2)) {
                goto block_17;
            }
            temp_2 = *D_0055F9C4 + (M2C_FIELD(var_18, u8 *, 4) * 0xE0);
            M2C_FIELD(temp_16, void **, 4) = temp_2;
            if (M2C_FIELD(temp_2, s32 *, 0xB4) != temp_16) {
                M2C_FIELD(temp_16, void **, 4) = NULL;
block_17:
                M2C_FIELD(temp_16, s32 *, 0x14) = (s32) (M2C_FIELD(temp_16, s32 *, 0x14) & 0xFFFFFFFD);
            } else {
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
                M2C_FIELD(temp_16, f32 *, 0x18) = 0.01f;
                M2C_FIELD(temp_16, s32 *, 0x14) = (s32) ((M2C_FIELD(temp_16, s32 *, 0x14) | 2) & 0xFFFFFFF7);
                M2C_FIELD(temp_16, u32 *, 0) = (u32) M2C_FIELD(var_18, u32 *, 0);
                temp_5 = M2C_FIELD(var_18, u8 *, 5);
                if (temp_5 == var_19) {
                    M2C_FIELD(temp_16, s32 *, 8) = 0;
                } else {
                    M2C_FIELD(temp_16, s32 *, 8) = func_00311190(arg0, temp_5);
                }
                M2C_FIELD(temp_16, s32 *, 0xC) = (s32) *((M2C_FIELD(var_18, u8 *, 6) * 4) + &D_006019F8);
                if (M2C_FIELD(var_18, u8 *, 7) & 1) {
                    temp_3 = M2C_FIELD(temp_16, u32 *, 0);
                    M2C_FIELD(temp_16, s32 *, 0x14) = (s32) (M2C_FIELD(temp_16, s32 *, 0x14) | 4);
                    if (temp_3 < var_20) {
                        M2C_FIELD(arg0, void **, 0x18) = temp_16;
                        var_20 = temp_3;
                    }
                }
                if (M2C_FIELD(var_18, u8 *, 7) & 4) {
                    M2C_FIELD(temp_16, s32 *, 0x14) = (s32) (M2C_FIELD(temp_16, s32 *, 0x14) | 1);
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
                    temp_3_2 = M2C_FIELD(temp_16, u32 *, 0);
                    if (temp_3_2 < var_21) {
                        var_21 = temp_3_2;
                        M2C_FIELD(arg0, void **, 0x20) = temp_16;
                    }
                }
            }
            var_19 += 1;
            var_18 += 8;
        } while (var_19 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
    return arg1 + (M2C_FIELD(arg0, u32 *, 8) * 8);
}
