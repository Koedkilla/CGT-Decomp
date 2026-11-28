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

void func_0016EAD8(void *arg0) {
    s32 temp_2;
    s32 temp_7;
    s32 temp_8;

    temp_7 = M2C_FIELD(arg0, s32 *, 0x5A0);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x5A4);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x5D4) * 2;
    M2C_FIELD(arg0, s32 *, 0xB8) = temp_7;
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_7 + temp_2 + M2C_FIELD(arg0, s32 *, 0x5AC));
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (temp_8 + temp_2 + M2C_FIELD(arg0, s32 *, 0x5B0));
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_8;
}
