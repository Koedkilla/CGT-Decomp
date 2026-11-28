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

s32 func_002F8188(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_002F82E0(void *, s32);                     /* extern */
extern void *D_0055F980;
extern M2C_UNK D_0055FE00;
extern M2C_UNK D_008374D8;

void func_00323818(void) {
    s32 *temp_16_2;
    s32 *temp_17;
    s32 temp_16;
    s32 temp_2;
    u32 var_18;

    var_18 = 0;
    if ((((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 1) & 1) != 1) {
        do {
            temp_16 = var_18 * 4;
            temp_17 = temp_16 + &D_0055FE00;
            temp_2 = func_002F82E0(D_0055F980, *temp_17);
            temp_16_2 = temp_16 + &D_008374D8;
            *temp_16_2 = temp_2;
            if (temp_2 == 0) {
                *temp_16_2 = func_002F8188(D_0055F980, -1, *temp_17, 1, 0, 0);
            }
            var_18 += 1;
        } while (var_18 < 6U);
    }
}
