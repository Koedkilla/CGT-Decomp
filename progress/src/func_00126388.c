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

M2C_UNK func_00193AE0(s32);                         /* extern */
M2C_UNK func_00196AD0(s32);                         /* extern */
M2C_UNK func_00196BB0();                            /* extern */
M2C_UNK func_00196E38(s32);                         /* extern */
M2C_UNK func_00196F00();                            /* extern */

void func_00126388(s32 arg0, s32 arg1, s32 arg2) {
    func_00196AD0(arg1);
    func_00196E38(arg0);
    func_00193AE0(arg2);
    func_00196BB0();
    func_00196F00();
}
