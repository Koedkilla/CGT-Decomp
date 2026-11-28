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

s32 func_003478A8(s32, s32);                        /* extern */
extern s32 D_0055F9DC;

void func_0033BD98(void *arg0) {
    s32 temp_18;
    s32 temp_5;
    s32 var_16;
    void *temp_2;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            temp_18 = var_16 * 0xB0;
            temp_2 = temp_18 + M2C_FIELD(arg0, s32 *, 4);
            temp_5 = M2C_FIELD(temp_2, s32 *, 0x34);
            if (temp_5 == 0) {
                M2C_FIELD(temp_2, s32 *, 0x34) = 0;
            } else {
                M2C_FIELD((temp_18 + M2C_FIELD(arg0, s32 *, 4)), s32 *, 0x34) = func_003478A8(D_0055F9DC, temp_5);
            }
            var_16 += 1;
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0));
    }
}
