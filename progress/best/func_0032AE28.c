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

extern void *D_0055F988;

void func_0032AE28(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    u32 var_6;
    void *temp_5;

    var_6 = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        do {
            temp_5 = M2C_FIELD(arg0, s32 *, 0) + (var_6 << 6);
            if (M2C_FIELD(temp_5, s32 *, 0x10) == 0x63) {
                if ((u32) (M2C_FIELD(temp_5, s32 *, 0x18) + M2C_FIELD(temp_5, s32 *, 0x1C)) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                    M2C_FIELD(temp_5, s32 *, 0x10) = 0x64;
                }
                temp_f3 = M2C_FIELD(temp_5, f32 *, 0x24);
                temp_f2 = M2C_FIELD(temp_5, f32 *, 0x20);
                if (temp_f3 < temp_f2) {
                    temp_f0 = temp_f3 + (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 30000.0f);
                    M2C_FIELD(temp_5, f32 *, 0x24) = temp_f0;
                    if (temp_f2 < temp_f0) {
                        M2C_FIELD(temp_5, f32 *, 0x24) = temp_f2;
                    }
                }
            }
            var_6 += 1;
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
}
