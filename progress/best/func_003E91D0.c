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

s32 func_003E9B20();                                /* extern */
extern M2C_UNK D_006628E0;

void func_003E91D0(s32 arg1) {
    s64 *temp_17;
    s64 temp_3;

    M2C_FIELD(&D_006628E0, s64 *, 0) = (s64) (M2C_FIELD(&D_006628E0, s64 *, 0) & ~0x1FF);
    temp_3 = (M2C_FIELD(&D_006628E0, s64 *, 0x10) & ~0x1FF) | (func_003E9B20() & 0x1FF);
    *(s64 *)0x12000000 = M2C_FIELD(&D_006628E0, s64 *, 0x38);
    M2C_FIELD(&D_006628E0, s64 *, 0x10) = temp_3;
    *(s64 *)0x12000020 = M2C_FIELD(&D_006628E0, s64 *, 0x40);
    temp_17 = ((arg1 & 1) * 0x10) + &D_006628E0;
    *(s64 *)0x12000080 = M2C_FIELD(&D_006628E0, s64 *, 0x28);
    *(s64 *)0x120000A0 = M2C_FIELD(&D_006628E0, s64 *, 0x30);
    *(s64 *)0x12000070 = *temp_17;
    *(s64 *)0x12000090 = *temp_17;
    *(s64 *)0x120000E0 = M2C_FIELD(&D_006628E0, s64 *, 0x20);
}
