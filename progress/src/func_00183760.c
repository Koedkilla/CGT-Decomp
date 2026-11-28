/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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
M2C_UNK func_00183998();                            /* extern */
extern M2C_UNK func_003331E0;

void func_00183760(void *arg0) {
    func_00183998();
    M2C_FIELD(&func_003331E0, M2C_UNK (**)(void *), 0x124)(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x94C) != 0) || (M2C_FIELD(arg0, s32 *, 0x944) != 0)) {
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x92C));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x920));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x924));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x928));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x930));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x934));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x938));
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x93C));
    }
}
