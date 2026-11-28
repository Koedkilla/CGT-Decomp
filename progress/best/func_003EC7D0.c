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

M2C_UNK func_003EF058(void *, s32);                 /* extern */
s32 func_003F20A8(s32);                             /* extern */
void *func_003F5408(void *);                        /* extern */
M2C_UNK func_003F5A20(void *, s32, s32);            /* extern */

void func_003EC7D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_003F20A8(arg2);
    if (M2C_FIELD(arg0, s32 *, 0x7E4) != temp_2) {
        func_003EF058(arg0, temp_2);
    }
    func_003F5A20(arg0, arg2, arg3 | 8);
    temp_2_2 = func_003F5408(arg0);
    M2C_FIELD(temp_2_2, s32 *, 4) = (s32) (arg1 & 0x0FFFFFFF);
    M2C_FIELD(temp_2_2, u16 *, 0) = (s32) (M2C_FIELD(temp_2_2, u16 *, 0) | 0x50000000);
}
