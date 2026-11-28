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

extern M2C_UNK D_00623821;
extern M2C_UNK func_00322F88;
extern M2C_UNK func_0037FCF8;

void func_0010E950(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_lo;
    void *temp_16_2;
    void *temp_2;

    if ((u32) (M2C_FIELD(arg1, s32 *, 0xF4) - 0x10) >= 2U) {
        temp_16 = M2C_FIELD(arg1, s32 *, 0xF0);
        temp_2 = &func_00322F88 + 0xA8;
        temp_lo = (s32) (M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE4)(M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s32 *, 8)) * (temp_16 * 8)) / (s32) (M2C_FIELD(arg1, s32 *, 0xA80) - 8);
        M2C_FIELD(arg1, s32 *, 0x100) = temp_lo;
        M2C_FIELD(arg1, s32 *, 0x110) = (s32) (M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE8)(M2C_FIELD(&func_00322F88, s32 *, 0xA8)) + M2C_FIELD(arg1, s32 *, 0x84));
        temp_2_2 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE4)(M2C_FIELD(temp_2, s32 *, 4)) + M2C_FIELD(arg1, s32 *, 0x100);
        M2C_FIELD(arg1, s32 *, 0x118) = 0;
        M2C_FIELD(arg1, s32 *, 0x114) = (s32) (temp_2_2 + M2C_FIELD(arg1, s32 *, 0x88));
        M2C_FIELD(arg1, s16 *, 0x11C) = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE8)((s32) M2C_FIELD(temp_2, u16 *, 0xC));
        M2C_FIELD(arg1, s16 *, 0x11E) = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE4)((s32) M2C_FIELD(temp_2, u16 *, 0xE));
        M2C_FIELD(arg1, s32 *, 0x100) = temp_lo;
        *(s32 *)0xF90B74 = M2C_FIELD(arg1, s32 *, 0x114);
    } else {
        temp_16_2 = &func_00322F88 + 0xA8;
        M2C_FIELD(arg1, s32 *, 0x110) = (s32) (M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE8)(M2C_FIELD(&func_00322F88, s32 *, 0xA8)) + M2C_FIELD(arg1, s32 *, 0x84));
        temp_2_3 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE4)(M2C_FIELD(temp_16_2, s32 *, 4)) + M2C_FIELD(arg1, s32 *, 0x100);
        M2C_FIELD(arg1, s32 *, 0x118) = 0;
        M2C_FIELD(arg1, s32 *, 0x114) = (s32) (temp_2_3 + M2C_FIELD(arg1, s32 *, 0x88));
        M2C_FIELD(arg1, s16 *, 0x11C) = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE8)((s32) M2C_FIELD(temp_16_2, u16 *, 0xC));
        M2C_FIELD(arg1, s16 *, 0x11E) = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s16 (**)(s32), 0xE4)((s32) M2C_FIELD(temp_16_2, u16 *, 0xE));
    }
    M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32, s32), 0x118)(arg0, arg2);
    M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32, M2C_UNK, void *, void *, s32), 0x11C)(arg0, 0x80808080, arg1 + 0x110, &D_00623821 + 0x2F, arg2);
}
