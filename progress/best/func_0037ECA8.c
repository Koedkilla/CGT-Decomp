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

s32 func_00448010(s32);                             /* extern */

s32 func_0037ECA8(void *arg0, void *arg1) {
    s32 temp_4;
    void *temp_3;

    if (arg1 != NULL) {
        temp_3 = M2C_FIELD(arg0, void **, 0x214);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x224)(arg0 + M2C_FIELD(temp_3, s16 *, 0x220), arg0) != 1) {
            temp_4 = M2C_FIELD(arg1, s32 *, 0xA8);
            if (temp_4 != 0) {
                return ((func_00448010(temp_4) ^ 1) != 0) ? 0 : 1;
            }
            goto block_7;
        }
        return 1;
    }
block_7:
    return 0;
}
