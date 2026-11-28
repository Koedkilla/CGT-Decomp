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
extern M2C_UNK func_0013F048;
extern M2C_UNK func_0013F070;
extern M2C_UNK func_00325060;

void func_0013F160(void) {
    if (*(s32 *)0xF57AAC != 0) {
        func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x66), &func_0013F048, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
    func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x67), &func_0013F070, M2C_FIELD(&func_00325060, s32 *, 0x24));
}
