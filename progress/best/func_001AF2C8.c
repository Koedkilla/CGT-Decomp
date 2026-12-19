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

M2C_UNK func_001A5A00(s32, s32);                    /* extern */
M2C_UNK func_001AF0C8(void *, s32, s32);            /* extern */
M2C_UNK func_001AF1E0();                            /* extern */
extern M2C_UNK func_0033C540;
extern M2C_UNK func_0037F3B8;

void func_001AF2C8(s32 arg0, s32 arg1) {
    func_001AF0C8(&func_0037F3B8 + 0x98, arg0, arg1);
    func_001AF1E0();
    func_001A5A00(arg0, M2C_FIELD(&func_0033C540, s32 *, 0x98) + 4);
}
