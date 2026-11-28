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

M2C_UNK func_00179878(s32);                         /* extern */
M2C_UNK func_00179950(s32);                         /* extern */
M2C_UNK func_00179D58(s32);                         /* extern */
extern M2C_UNK func_00332C90;

void func_001794F8(s32 arg0) {
    M2C_FIELD(&func_00332C90, M2C_UNK (**)(), 0x108)();
    func_00179878(arg0);
    func_00179950(arg0);
    func_00179D58(arg0);
}
