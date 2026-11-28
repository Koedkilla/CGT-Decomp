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

M2C_UNK func_0037C480(void *, M2C_UNK);             /* extern */

void func_0037E488(void *arg0, s32 arg2) {
    void *temp_2;
    void *temp_3;

    if ((M2C_FIELD(arg0, s32 *, 0x7C4) >= 0xE) && (temp_3 = M2C_FIELD(arg0, void **, 0x214), (M2C_FIELD(temp_3, s32 (**)(void *), 0x224)(arg0 + M2C_FIELD(temp_3, s16 *, 0x220)) != 1))) {
        temp_2 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, s32), 0x24)(arg0 + M2C_FIELD(temp_2, s16 *, 0x20), 0, 2, arg2);
        if (arg2 == 0) {
            func_0037C480(arg0, 1);
            return;
        }
        func_0037C480(arg0, 5);
    }
}
