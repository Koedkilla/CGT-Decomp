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

M2C_UNK func_004D5300(s32);                         /* extern */

s32 func_004F5570(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xC0);
    M2C_FIELD(temp_2, s32 *, 0x2E90) = 1;
    func_004D5300(M2C_FIELD(temp_2, s32 *, 0x2638));
    return 0;
}
