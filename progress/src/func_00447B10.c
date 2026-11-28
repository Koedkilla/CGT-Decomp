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

u32 func_0042AD58();                                /* extern */
M2C_UNK func_00447420(void *);                      /* extern */

void func_00447B10(void *arg0) {
    u32 temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = func_0042AD58();
loop_1:
    temp_3 = M2C_FIELD(arg0, void **, 8);
    if ((temp_3 != NULL) && ((u32) (M2C_FIELD(temp_3, s32 *, 0x1C) + 0x30D4) < temp_17)) {
        M2C_FIELD(temp_3, u8 *, 0x15) = (u8) (M2C_FIELD(temp_3, u8 *, 0x15) | 0x10);
        temp_3_2 = M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(temp_3_2, u8 *, 0x15) = (u8) (M2C_FIELD(temp_3_2, u8 *, 0x15) & 0xF3);
        M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x40)(arg0, 1, M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s32 *, 0x44));
        func_00447420(arg0 + 8);
        goto loop_1;
    }
}
