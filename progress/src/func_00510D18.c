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

s32 func_0044B0C8(s32);                             /* extern */
void *func_00510A08(s32);                           /* extern */
M2C_UNK func_00510BD8(void *);                      /* extern */
extern s32 D_00829440;

void func_00510D18(void) {
    s32 var_16;
    void *temp_4;

    if (D_00829440 != 0) {
        var_16 = func_0044B0C8(D_00829440) - 1;
        if (var_16 >= 0) {
            do {
                temp_4 = func_00510A08(var_16);
                var_16 -= 1;
                if (M2C_FIELD(temp_4, s32 *, 4) & 2) {
                    func_00510BD8(temp_4);
                }
            } while (var_16 >= 0);
        }
    }
}
