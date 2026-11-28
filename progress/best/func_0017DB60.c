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

s32 func_00181760();                                /* extern */
extern u8 D_005623E8;

void func_0017DB60(void *arg0) {
    f32 temp_f1;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 var_6;
    void *temp_9;

    if (func_00181760() >= 0xA) {
        temp_9 = M2C_FIELD(arg0, void **, 0);
        if ((temp_9 != NULL) && (M2C_FIELD(temp_9, u8 *, 0x46) == D_005623E8)) {
            temp_f1 = M2C_FIELD(temp_9, f32 *, 0xB4);
            var_6 = 1;
            if (temp_f1 == M2C_FIELD(arg0, f32 *, 4)) {
                var_6 = M2C_FIELD(arg0, u8 *, 8) & 1;
            }
            M2C_FIELD(arg0, f32 *, 4) = temp_f1;
            temp_3 = var_6 | ((s32) M2C_FIELD(arg0, u8 *, 8) & ~1);
            M2C_FIELD(arg0, u8 *, 8) = temp_3;
            temp_3_2 = (temp_3 & ~0x10) | ((M2C_FIELD(temp_9, s32 *, 0x50) * 8) & 0x10);
            M2C_FIELD(arg0, u8 *, 8) = temp_3_2;
            temp_3_3 = (temp_3_2 & ~0x20) | ((M2C_FIELD(temp_9, s32 *, 0x50) & 1) << 5);
            M2C_FIELD(arg0, u8 *, 8) = temp_3_3;
            temp_3_4 = (temp_3_3 & ~0x40) | ((M2C_FIELD(temp_9, s32 *, 0x50) * 2) & 0x40);
            M2C_FIELD(arg0, u8 *, 8) = temp_3_4;
            temp_3_5 = (temp_3_4 & ~0x80) | (M2C_FIELD(temp_9, s32 *, 0x50) & 0x80);
            M2C_FIELD(arg0, u8 *, 8) = temp_3_5;
            M2C_FIELD(arg0, u8 *, 8) = (s32) ((temp_3_5 & ~2) | ((((M2C_FIELD(arg0, u8 *, 8) ^ M2C_FIELD(arg0, u8 *, 8)) & 0xF) != 0) * 2));
        }
    }
}
