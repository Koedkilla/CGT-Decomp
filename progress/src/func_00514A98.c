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

M2C_UNK func_00514240(s32, s32, s32, s32, s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
extern M2C_UNK func_00514B48;

void func_00514A98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00514240(arg1, arg2, arg3, arg4, arg0 + 0x29C, 0x140, arg0 + 0x3DC, 0xA0, 0x14, &func_00514B48, arg0);
}
