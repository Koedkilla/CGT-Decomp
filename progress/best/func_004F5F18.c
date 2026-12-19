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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
s32 func_004F61C0(s32);                             /* extern */
extern M2C_UNK D_0061C520;
extern M2C_UNK D_0061C548;

void func_004F5F18(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_004F61C0(M2C_FIELD(arg0, s32 *, 0));
    if (temp_2 == 0) {
        func_002A0890(3, &D_0061C520, arg1, ~M2C_FIELD(arg0, s32 *, 0));
        func_002A0960(&D_0061C548);
    }
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
}
