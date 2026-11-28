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

void func_00175038(void *arg0) {
    s32 temp_6;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x5D4);
    M2C_FIELD(arg0, s32 *, 0x828) = (s32) (M2C_FIELD(arg0, s32 *, 0x810) + M2C_FIELD(arg0, s32 *, 0x880) + (temp_6 + M2C_FIELD(arg0, s32 *, 0x5A0)) + M2C_FIELD(arg0, s32 *, 0x878));
    M2C_FIELD(arg0, s32 *, 0x82C) = (s32) (M2C_FIELD(arg0, s32 *, 0x814) + M2C_FIELD(arg0, s32 *, 0x888) + (temp_6 + M2C_FIELD(arg0, s32 *, 0x5A4)) + M2C_FIELD(arg0, s32 *, 0x87C));
}
