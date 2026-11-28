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

M2C_UNK func_0027EE60(void *);                      /* extern */
M2C_UNK func_0027EEE0(void *);                      /* extern */
M2C_UNK func_0027EF98(void *);                      /* extern */

s32 func_0027ED40(void *arg0, s32 arg1) {
    void *temp_4;
    void *temp_5;

    switch (arg1) {
    case 29:
        func_0027EE60(arg0);
        return 1;
    case 30:
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x800);
        return 1;
    case 21:
        func_0027EEE0(arg0);
        temp_5 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        return 1;
    case 31:
        func_0027EF98(arg0);
        temp_4 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        return 1;
    case 22:
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
        return 1;
    default:
        return 0;
    }
}
