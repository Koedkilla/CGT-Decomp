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

M2C_UNK func_004C7848(s32, s32);                    /* extern */
s32 func_004C7960(s32);                             /* extern */

s32 func_0037E2D0(void *arg0, s32 arg1) {
    void *temp_2;

    if ((arg1 != 0) && (func_004C7960(arg1) != 0)) {
        func_004C7848(arg0 + 0x279, arg1);
        return 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_2, s16 *, 0x270), -1, 0x8000400D, 0, 0);
    return 0x80003000;
}
