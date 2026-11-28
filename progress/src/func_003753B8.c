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

M2C_UNK func_004C742C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_004C7848(M2C_UNK *, s32);              /* extern */
extern s32 D_00562408;
extern M2C_UNK D_00646980;

M2C_UNK *func_003753B8(s32 arg0) {
    func_004C7848(&D_00646980, D_00562408);
    func_004C742C(&D_00646980, arg0 + 6);
    return &D_00646980;
}
