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

M2C_UNK func_003F0340(void *, M2C_UNK, void *, void *); /* extern */

void func_003EFE40(void *arg0, void *arg1, s32 arg2) {
    void *temp_4;

    if (arg1 != NULL) {
        temp_4 = arg0 + 0x1C0;
        M2C_FIELD(arg0, u16 *, 0x1C0) = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(temp_4, s16 *, 2) = (s16) ((M2C_FIELD(arg1, u16 *, 0) + M2C_FIELD(arg1, u16 *, 8)) - 1);
        M2C_FIELD(temp_4, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(temp_4, s16 *, 6) = (s16) ((M2C_FIELD(arg1, u16 *, 4) + M2C_FIELD(arg1, u16 *, 0xC)) - 1);
        if (arg2 == 1) {
            func_003F0340(arg0, 1, arg1, arg0);
        }
    }
}
