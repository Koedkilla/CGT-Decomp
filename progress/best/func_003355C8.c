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

M2C_UNK func_00333190(s32, u8);                     /* extern */
extern void *D_005520B4;

void func_003355C8(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    u32 var_17;
    u8 temp_5;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_17 = 0;
        if (M2C_FIELD(arg0, u32 *, 0xC) != 0) {
            do {
                temp_5 = M2C_FIELD(((var_17 * 0xF0) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0xC9);
                if ((temp_5 != 0xFF) && ((s32) temp_5 < M2C_FIELD(D_005520B4, s32 *, 0))) {
                    temp_3 = M2C_FIELD(D_005520B4, s32 *, 4) + (temp_5 * 0xB0);
                    if (temp_3 != NULL) {
                        temp_4 = M2C_FIELD(temp_3, s32 *, 0x4C);
                        if ((temp_4 >> 0x12) & 1) {
                            M2C_FIELD(temp_3, s32 *, 0x4C) = (s32) (temp_4 & 0xFFBFFFFF);
                        }
                    }
                }
                temp_4_2 = var_17 * 0xF0;
                var_17 += 1;
                func_00333190(M2C_FIELD(arg0, s32 *, 4) + temp_4_2, temp_5);
            } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0xC));
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
}
