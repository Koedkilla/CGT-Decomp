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

void *func_003DE958(void *);                        /* extern */
void *func_003FE968(s32, u16);                      /* extern */
extern s32 D_0055F9F0;

void func_003DEA08(void *arg0, s32 *arg1) {
    s32 temp_3;
    void *temp_2;
    void *var_16;

    var_16 = arg0;
    if (var_16 != NULL) {
        do {
            temp_2 = func_003FE968(D_0055F9F0, M2C_FIELD(var_16, u16 *, 2));
            if (temp_2 != NULL) {
                temp_3 = M2C_FIELD(temp_2, s32 *, 0x14) | 0x8000;
                M2C_FIELD(temp_2, s32 *, 0x14) = temp_3;
                *arg1 |= temp_3;
            }
            var_16 = func_003DE958(var_16);
        } while (var_16 != NULL);
    }
}
