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

M2C_UNK func_00324EE0(s32, s32, f32, f32, f32);     /* extern */
extern void *D_0055F930;
extern s32 D_0055FA04;

void func_0019D448(f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 temp_4;
    s32 temp_5;
    u32 temp_17;
    u32 var_16;

    var_16 = 0;
    temp_17 = M2C_FIELD(D_0055F930, u32 *, 0x34);
    if (temp_17 != 0) {
        temp_4 = D_0055FA04;
        do {
            temp_5 = M2C_FIELD((temp_4 + (var_16 * 4)), s32 *, 0x10);
            var_16 += 1;
            func_00324EE0(temp_4, temp_5, fparg0, fparg1, fparg2);
        } while (var_16 < temp_17);
    }
}
