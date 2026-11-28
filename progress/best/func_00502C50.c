/* machine draft (m2c), tried by autopilot */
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

s32 func_004D4FC0(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_004D5DA8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_0057E5A8;
extern M2C_UNK func_00502CA0;

void func_00502C50(void) {
    D_0057E5A8 = func_004D4FC0(9, &func_00502CA0, 0);
    *(s32 *)0x10000000 = 0;
    *(s32 *)0x10000010 = 0x282;
    func_004D5DA8(9, 0x282, 0x10000000);
}
