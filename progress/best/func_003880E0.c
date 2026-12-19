/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00386918(s64 *);                           /* extern */
extern void *D_0055F988;

void func_003880E0(void *arg0) {
    s32 var_2;
    s64 *temp_16;
    u32 var_18;

    if ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        var_18 = 0;
        do {
            temp_16 = M2C_FIELD(arg0, s32 *, 0) + (var_18 << 6);
            var_2 = var_18 + 1;
            if (((s64) (((*temp_16 & 0x300000) == 0x300000) << 0x20) >> 0x20) != 0) {
                var_2 = var_18 + 1;
                if (func_00386918(temp_16) != 0) {
                    *temp_16 &= 0xFFDFFFFF;
                    var_2 = var_18 + 1;
                }
            }
            var_18 = var_2 & 0xFFFF;
        } while (var_18 < 0x180U);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x7D0);
    }
}
