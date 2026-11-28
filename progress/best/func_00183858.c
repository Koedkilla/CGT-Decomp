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
extern M2C_UNK func_003331E0;

void func_00183858(void *arg0, s32 arg1) {
    M2C_FIELD(&func_003331E0, M2C_UNK (**)(), 0x1B0)();
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x92C), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x920), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x924), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x928), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x930), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x934), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x938), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x93C), arg1);
}
