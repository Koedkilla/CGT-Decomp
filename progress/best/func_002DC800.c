/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00544F38(s32);                         /* extern */
M2C_UNK func_00544F40();                            /* extern */
M2C_UNK func_00544F78(void *);                      /* extern */
M2C_UNK func_00544FB0(void *);                      /* extern */

void *func_002DC800(void *arg0) {
    void *temp_17;
    void *temp_18;

    temp_18 = arg0 + 0x10;
    func_00544F40();
    temp_17 = arg0 + 0x1C;
    func_00544F78(temp_18);
    func_00544FB0(temp_17);
    func_00544F38(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, void **, 4) = arg0;
    M2C_FIELD(temp_18, void **, 4) = arg0;
    M2C_FIELD(temp_17, void **, 4) = arg0;
    return arg0;
}
