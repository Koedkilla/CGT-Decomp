/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_00652660;

void func_00395CC8(void *arg0) {
    M2C_FIELD(&D_00652660, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&D_00652660, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_00652660, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_00652660, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_00652660, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_00652660, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_00652660, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&D_00652660, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_00652660, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(&D_00652660, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(&D_00652660, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(&D_00652660, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
}
