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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
M2C_UNK func_002AFE18(void *);                      /* extern */

s32 func_002CDDB8(void *arg0) {
    void *temp_17;

    temp_17 = arg0 + 0x20;
    if ((M2C_FIELD(arg0, s32 *, 0x20) == 0) && (M2C_FIELD(arg0, s32 *, 0x48) != func_0029DFD0(0))) {
        M2C_FIELD(temp_17, s8 *, 5) = 2;
        M2C_FIELD(temp_17, s8 *, 4) = 0x10;
        M2C_FIELD(arg0, M2C_UNK *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(arg0, s32 *, 0x48));
        func_002AFE18(temp_17);
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
