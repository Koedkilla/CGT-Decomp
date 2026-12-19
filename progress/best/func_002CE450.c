/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_002A48C8(s32);                             /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CE2B8(void *);                      /* extern */
M2C_UNK func_002CF120(void *);                      /* extern */
extern M2C_UNK D_0055EB58;

s32 func_002CE450(s32 arg0) {
    s32 temp_17;
    s32 temp_4;
    void *temp_16;

    temp_4 = arg0 * 0x50;
    temp_16 = temp_4 + &D_0055EB58;
    temp_17 = func_002A48C8(temp_4);
    if (M2C_FIELD(temp_16, s32 *, 0x1C) != 0) {
        func_002CE2B8(temp_16);
    }
    func_002A4920(temp_17);
    func_002CF120(temp_16);
    return 0;
}
