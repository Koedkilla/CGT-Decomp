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

s32 func_00371C10(s32, s32);                        /* extern */
s32 func_00385D38(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0043CD28(s32, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_0037F0C8(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x224)(arg0 + M2C_FIELD(temp_3, s16 *, 0x220)) != 1) && (func_00385D38(arg0, 0, 9) != 0)) {
        func_0043CD28(M2C_FIELD(arg0, s32 *, 0x7CC), 2, func_00371C10(M2C_FIELD(arg0, s32 *, 0xB8), arg1 & 0xFF), 0);
    }
}
