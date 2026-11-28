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

M2C_UNK func_0026DF88(void *, s32);                 /* extern */
extern u32 D_0055620C;
extern void *D_006323A8;

void func_0026C068(s32 arg0, s32 arg1) {
    u32 temp_2;
    u32 var_16;
    void **var_17;
    void *temp_4;

    var_16 = 0;
    if (D_0055620C != 0) {
        var_17 = &D_006323A8;
        do {
            temp_4 = *var_17;
            temp_2 = D_0055620C;
            if (M2C_FIELD(temp_4, s32 *, 0x78) == arg1) {
                func_0026DF88(temp_4, arg0);
            }
            var_16 += 1;
            var_17 += 4;
        } while (var_16 < temp_2);
    }
}
