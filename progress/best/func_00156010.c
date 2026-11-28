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

M2C_UNK func_0012B890(void *);                      /* extern */
extern M2C_UNK func_0032F178;
extern M2C_UNK func_0037BFE8;

void ovl_netgui_a_func_00156010(s64 arg1) {
    if (((s64) (arg1 << 0x20) >> 0x20) != M2C_FIELD(&func_0032F178, s32 *, 0x14C)) {
        func_0012B890(&func_0037BFE8 + 0xC8);
    }
}
