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

M2C_UNK func_003C8368();                            /* extern */

s32 func_003C1100(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f20;
    f32 temp_f21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0x2C) + fparg2;
    temp_f21 = M2C_FIELD(arg0, f32 *, 0x30) + fparg3;
    if (temp_f20 > 10.0f) {
        if (temp_f21 > 10.0f) {
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + fparg0);
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) + fparg1);
            func_003C8368();
            if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
                temp_2 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
            }
            M2C_FIELD(arg0, f32 *, 0x2C) = temp_f20;
            if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
                temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
            }
            M2C_FIELD(arg0, f32 *, 0x30) = temp_f21;
            if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
                temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10));
            }
            return 1;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
