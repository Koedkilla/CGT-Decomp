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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_001494B0();                            /* extern */
extern M2C_UNK func_00149348;
extern M2C_UNK func_00325060;

void func_00149350(s32 arg0) {
    if (arg0 >= 0) {
        func_001494B0();
        return;
    }
    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x33), &func_00149348, M2C_FIELD(&func_00325060, s32 *, 0x24));
}
