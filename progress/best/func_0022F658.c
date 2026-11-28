/* machine draft (m2c), tried by autopilot */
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

s32 func_00139D90(void *);                          /* extern */
s32 func_001617C8();                                /* extern */

void func_0022F658(void *arg0) {
    s32 var_3;
    void *temp_2;

    if ((M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x12)) && (func_001617C8() == 0) && (func_00139D90(arg0) == 0)) {
        var_3 = 1;
        if (M2C_FIELD(arg0, s32 *, 0) == 1) {
            var_3 = (M2C_FIELD(arg0, s32 *, 0xECC) == 0) ? 1 : 0;
        }
        if (var_3 == 1) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 6);
        }
    }
}
