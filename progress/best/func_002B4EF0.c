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

M2C_UNK func_0029F868(void *);                      /* extern */
s32 func_002A0A10(s32, void *);                     /* extern */
M2C_UNK func_002B4F88(void *);                      /* extern */

void func_002B4EF0(void *arg0) {
    s32 temp_2;
    u32 temp_4;
    void *temp_5;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xC);
    if (temp_4 < 8U) {
        /* Duplicate return node #10. Try simplifying control flow for better match */
        func_0029F868(arg0);
        return;
    }
    temp_5 = M2C_FIELD(arg0, void **, 8);
    if (temp_4 < (u32) (((M2C_FIELD(temp_5, u8 *, 4) + M2C_FIELD(temp_5, u8 *, 5)) * 2) + 8)) {
        /* Duplicate return node #10. Try simplifying control flow for better match */
        func_0029F868(arg0);
        return;
    }
    temp_2 = func_002A0A10((((s64) M2C_FIELD(temp_5, u8 *, 3) << 8) | M2C_FIELD(temp_5, u8 *, 2)) & 0xFFFF, temp_5);
    if ((temp_2 == 0x800) || (temp_2 == 0x1000)) {
        func_002B4F88(arg0);
        return;
    }
    func_0029F868(arg0);
}
