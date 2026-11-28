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

M2C_UNK func_00114640(void *, s32, s32);            /* extern */
M2C_UNK func_0011CB50(void *);                      /* extern */
M2C_UNK func_0011CB60(void *);                      /* extern */
M2C_UNK ovl_netgui_a_func_0011CC10(void *, M2C_UNK); /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_F414A8;

s32 func_00114738(s32 arg0, s32 arg1) {
    void *temp_16;

    temp_16 = (M2C_FIELD(&D_00623821, s32 *, 0x73) << 5) + &D_F414A8;
    M2C_FIELD(&D_00623821, s32 *, 0x73) = (s32) (M2C_FIELD(&D_00623821, s32 *, 0x73) ^ 1);
    func_0011CB50(temp_16);
    func_00114640(temp_16, arg0, arg1);
    ovl_netgui_a_func_0011CC10(temp_16, 0);
    func_0011CB60(temp_16);
    return M2C_FIELD(temp_16, s32 *, 4);
}
