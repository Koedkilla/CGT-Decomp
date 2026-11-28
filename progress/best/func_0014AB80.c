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

s32 func_00130998(s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
extern M2C_UNK D_F5FA40;
extern M2C_UNK D_F5FA60;
extern M2C_UNK D_F5FA64;

void func_0014AB80(void) {
    *(s32 *)0xF5FA38 = func_00130998(func_0013C418(0x109), &D_F5FA40, 3, &D_F5FA60, &D_F5FA64);
}
