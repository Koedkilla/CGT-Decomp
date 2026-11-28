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

extern M2C_UNK D_005E1C38;

void *func_004BA238(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg_sp0, s16 arg_sp8, s16 arg_sp10, s16 arg_sp18) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_005E1C38;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s16 *, 4) = arg5;
    M2C_FIELD(arg0, s16 *, 6) = arg6;
    M2C_FIELD(arg0, s16 *, 8) = arg2;
    M2C_FIELD(arg0, s16 *, 0xA) = arg7;
    M2C_FIELD(arg0, s16 *, 0xC) = arg_sp8;
    M2C_FIELD(arg0, s16 *, 0xE) = arg_sp10;
    M2C_FIELD(arg0, s16 *, 0x10) = arg3;
    M2C_FIELD(arg0, s16 *, 0x12) = arg4;
    M2C_FIELD(arg0, s16 *, 0x14) = arg_sp0;
    M2C_FIELD(arg0, s16 *, 0x16) = arg_sp18;
    return arg0;
}
