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

M2C_UNK func_004BD8B8(s32);                         /* extern */
s32 func_0054B388(M2C_UNK *, s32);                  /* extern */
extern s32 D_00561708;
extern s32 D_00561714;
extern M2C_UNK D_00643BE8;

void func_003599D8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_4 != 0) {
        func_004BD8B8(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = func_0054B388(&D_00643BE8, arg1);
    D_00561708 += 1;
    D_00561714 += arg1 * 4;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
