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

s64 func_00297150(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK func_00437470();                            /* extern */
M2C_UNK func_004C7848(s32, M2C_UNK *);              /* extern */
extern s32 D_00569114;
extern M2C_UNK D_00569118;
extern M2C_UNK D_00569158;
extern M2C_UNK *D_00569164;

s64 func_00437400(s32 arg0, s32 arg1) {
    D_00569164 = &D_00569118;
    func_00437470();
    func_004C7848(arg0 + arg1, &D_00569158);
    return (s64) (func_00297150(D_00569114, arg0, arg1 + 7, 0) << 0x20) >> 0x20;
}
