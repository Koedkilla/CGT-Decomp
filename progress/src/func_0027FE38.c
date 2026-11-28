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

s32 func_003C1AB0(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_0027FE38(void *arg0) {
    s32 temp_16;

    temp_16 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x58) = func_003C1AB0(temp_16, 0x8170CEBF, 0);
    M2C_FIELD(arg0, s32 *, 0x5C) = func_003C1AB0(temp_16, 0x8170CE09, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = func_003C1AB0(temp_16, 0x8170CED2, 0);
    M2C_FIELD(arg0, s32 *, 0x64) = func_003C1AB0(temp_16, 0x8170CE52, 0);
    M2C_FIELD(arg0, s32 *, 0x68) = func_003C1AB0(temp_16, 0x8170CE89, 0);
}
