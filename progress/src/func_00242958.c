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

void func_00242958(void *arg0, s32 arg1) {
    void *temp_3;

    if ((*M2C_FIELD(arg0, s32 **, 0x20) ^ 8) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x68);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, u16 *, 0x11E4) = (u16) (M2C_FIELD(temp_3, u16 *, 0x11E4) + arg1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + arg1);
}
