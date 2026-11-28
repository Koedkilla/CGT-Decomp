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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004F1798(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
extern s32 D_0063F46C;
extern void *D_00646410;

void func_0036B9D8(void) {
    s32 temp_4;
    s32 temp_6;
    s32 var_17;

    if (D_0063F46C != 0) {
        func_004D5320(D_0063F46C);
    }
    temp_4 = D_0063F46C;
    if (D_00646410 != NULL) {
        var_17 = 0;
        if (M2C_FIELD(D_00646410, s32 *, 0x10) > 0) {
            do {
                temp_6 = (var_17 * 2) | 0x200;
                var_17 += 1;
                func_004F1798(1, 0x8010, temp_6, (s32) (M2C_FIELD(D_00646410, s32 *, 0xC) << 0xC) / 48000);
            } while (var_17 < M2C_FIELD(D_00646410, s32 *, 0x10));
        }
    }
    if (temp_4 != 0) {
        func_004D5300(temp_4);
    }
}
