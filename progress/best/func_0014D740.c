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

s32 func_0014D740(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
    if (temp_3 == NULL) {
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return (M2C_FIELD(arg0, u64 *, 0x620) >> 0x15) & 0xFF & 1;
    }
    if (!(((u64) M2C_FIELD(temp_3, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return (M2C_FIELD(arg0, u64 *, 0x620) >> 0x15) & 0xFF & 1;
    }
    if (((s32) M2C_FIELD(temp_3, s32 *, 0x10A0) >> 2) & 1) {
        return (M2C_FIELD(arg0, u64 *, 0x620) >> 0x15) & 0xFF & 1;
    }
    return 0;
}
