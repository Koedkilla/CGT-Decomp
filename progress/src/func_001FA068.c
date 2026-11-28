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

void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

void func_001FA068(s32 arg0, s32 arg1) {
    void *var_3;

    var_3 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_3 != NULL) {
        do {
            if ((var_3 != arg0) && (M2C_FIELD(var_3, s32 *, 0x440) == 9) && (M2C_FIELD(var_3, s32 *, 0x458) == 4) && (M2C_FIELD(var_3, s32 *, 0xF9C) == arg1)) {
                M2C_FIELD(var_3, s32 *, 0xF9C) = 0;
            }
            var_3 = M2C_FIELD(var_3, void **, 0x14);
        } while (var_3 != NULL);
    }
}
