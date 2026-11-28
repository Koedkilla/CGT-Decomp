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

M2C_UNK func_0016CF38(s32, s32);                    /* extern */
extern M2C_UNK func_00333610;

void func_00190678(void *arg0, s32 arg1) {
    M2C_FIELD(&func_00333610, M2C_UNK (**)(), 0x870)();
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x980), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x984), arg1);
}
