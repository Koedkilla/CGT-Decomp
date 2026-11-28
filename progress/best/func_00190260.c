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

M2C_UNK func_0016C638(s32);                         /* extern */
M2C_UNK func_00190878();                            /* extern */
extern M2C_UNK func_00333610;

void func_00190260(void *arg0) {
    func_00190878();
    M2C_FIELD(&func_00333610, M2C_UNK (**)(void *), 0x7E4)(arg0);
    func_0016C638(M2C_FIELD(arg0, s32 *, 0x980));
    func_0016C638(M2C_FIELD(arg0, s32 *, 0x984));
}
