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

s32 func_002A4A80(s32, void *);                     /* extern */
u32 func_002C8D68();                                /* extern */
extern s32 D_0055EB38;
extern s32 D_0055EB3C;

void func_002CCAE0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, void **, 0) = arg0;
    M2C_FIELD(arg0, void **, 4) = arg0;
    M2C_FIELD(arg0, s32 *, 8) = func_002A4A80(arg1, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0xC) = func_002A4A80(arg2, arg0 + 0x18);
    M2C_FIELD(arg0, s16 *, 0x22) = 0x3FF;
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) ((u16) D_0055EB38 + (func_002C8D68() % (u32) ((D_0055EB3C - D_0055EB38) + 1)));
}
