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

extern M2C_UNK func_003271F0;

void ovl_netgui_a_func_00134F38(void *arg2) {
    if (*(s32 *)0xF54EF8 < *(s32 *)0xF54F3C) {
        *(s32 *)0xF54F40 = 1;
        *(s32 *)0xF54F50 = 1;
        *(s32 *)0xF54F4C += M2C_FIELD(&func_003271F0, s32 *, 0x114) * ((s32) M2C_FIELD(arg2, s32 *, 0xC) >> 4);
    }
}
