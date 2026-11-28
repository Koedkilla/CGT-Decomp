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

u16 func_00242D28(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x100) {
        if ((*M2C_FIELD(arg0, s32 **, 0x20) ^ 8) == 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_2 != NULL) {
                return M2C_FIELD(temp_2, u16 *, 0x11E4);
            }
        }
        return (u16) M2C_FIELD(arg0, s32 *, 0x54);
    }
    return (u16) M2C_FIELD(arg0, s32 *, 0x74);
}
