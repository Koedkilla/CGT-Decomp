/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00390990(void *, M2C_UNK, f32);        /* extern */
extern void *D_0055F9E4;

void func_0019BF18(s32 arg0, f32 fparg0) {
    s32 var_3;
    u32 temp_4;
    void *var_16;

    temp_4 = arg0 & 0xFFFF;
    if (temp_4 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
        var_16 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_4 * 0x30);
    } else {
        var_3 = 0;
        if (temp_4 > 0xFFDEU) {
            var_3 = temp_4 != 0xFFFF;
        }
        var_16 = NULL;
        if (var_3 == 1) {
            var_16 = D_0055F9E4 + ((temp_4 * 0x30) + 0xFFD00660);
        }
    }
    if (var_16 != NULL) {
        M2C_FIELD(var_16, u16 *, 0x22) = (u16) (M2C_FIELD(var_16, u16 *, 0x22) & 0xFBFF);
        func_00390990(var_16, 1, fparg0);
        func_00390990(var_16, 0, fparg0);
        M2C_FIELD(var_16, u16 *, 0x22) = (u16) (M2C_FIELD(var_16, u16 *, 0x22) | 0x400);
    }
}
