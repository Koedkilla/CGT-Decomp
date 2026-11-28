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

M2C_UNK func_004E73C8(void *);                      /* extern */

s32 func_004E7D88(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_16, s32 *, 0x878) = 0;
    M2C_FIELD(temp_16, s32 *, 0) = 0;
    M2C_FIELD(temp_16, s32 *, 4) = 0;
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_16, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_16, s32 *, 0x98) = -1;
    func_004E73C8(temp_16);
    M2C_FIELD(temp_16, s32 *, 0x858) = 0;
    M2C_FIELD(temp_16, s32 *, 0x128) = 0;
    *(s32 *)0x10002010 = (*(s32 *)0x10002010 & 0xFF7FFFFF) | 0x800000;
    return 1;
}
