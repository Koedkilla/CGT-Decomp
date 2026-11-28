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

M2C_UNK func_00101698(s32, void *, s32);            /* extern */
M2C_UNK func_001D9E90(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001F0700(void *);                      /* extern */
M2C_UNK func_0022BC50(void *);                      /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0026BD88();                            /* extern */
M2C_UNK func_003184C0(void *, s32);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern s32 D_00552068;

void func_001976E8(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    temp_17 = arg1 & 0xFF;
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 1)) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_2_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x12C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x128));
        if (temp_2_2 != 0) {
            func_001D9E90(temp_2_2, temp_2, 0, 1);
        } else {
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x4C);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x15C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x158), 1, 0);
            func_0022C6C0(temp_2, 1);
        }
        M2C_FIELD(temp_2, s64 *, 0x1378) = (s64) (M2C_FIELD(temp_2, s64 *, 0x1378) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
        func_0026BD88();
        if (M2C_FIELD(temp_2, u8 *, 0x11) != temp_17) {
            func_003184C0(temp_2, temp_17);
            func_00101698(D_00552068, temp_2, temp_17);
            func_0022BC50(temp_2);
            if (temp_17 == 0) {
                func_001F0700(temp_2);
                M2C_FIELD(temp_2, s32 *, 0x248) = (s32) (M2C_FIELD(temp_2, s32 *, 0x248) | 0x400000);
            }
        }
        func_0026BD88();
    }
}
