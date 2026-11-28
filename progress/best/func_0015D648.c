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

void *func_00156418(s32, s8, s32);                  /* extern */
extern s32 D_00552050;

void func_0015D648(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_7;
    u8 temp_2_2;
    u8 var_2;
    void *temp_2;

    temp_7 = M2C_FIELD(arg0, s32 *, 0x64);
    temp_2 = func_00156418(D_00552050, M2C_FIELD(((arg1 * 0x78) + temp_7), s8 *, 0x50), temp_7);
    if (temp_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_2, u8 *, 0x14);
        if (arg2 != 0) {
            var_2 = temp_2_2 | 8;
        } else {
            var_2 = temp_2_2 & 0xF7;
        }
        M2C_FIELD(temp_2, u8 *, 0x14) = var_2;
    }
}
