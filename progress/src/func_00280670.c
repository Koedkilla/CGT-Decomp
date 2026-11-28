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

s32 func_00283000(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_003CBA80();                            /* extern */

void func_00280670(void *arg0) {
    void *temp_3;

    func_003CBA80();
    if (func_00283000(0x52, 0) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x44)(arg0 + M2C_FIELD(temp_3, s16 *, 0x40), 5, 0);
    }
}
