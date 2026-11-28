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

M2C_UNK func_004F8020(s32, s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_004F4CC8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x174) = arg1;
    func_004F8020(arg2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 0xA0), arg0 + 0x160, 0x20, 0, 0, 0);
    return 0;
}
