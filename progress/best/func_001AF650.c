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

M2C_UNK func_001A60C0(M2C_UNK);                     /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();                            /* extern */
M2C_UNK func_001AF4C8(M2C_UNK);                     /* extern */
M2C_UNK func_001AF4D8(M2C_UNK);                     /* extern */
s32 ovl_netgui_a_func_001A52E0(M2C_UNK, s32);       /* extern */
extern M2C_UNK func_0033C230;

s32 func_001AF650(void) {
    s32 temp_17;
    void *temp_18;

    temp_18 = &func_0033C230 + 8;
    if (M2C_FIELD(temp_18, s32 *, 8) < 0) {
        return 0x80008001;
    }
    if (M2C_FIELD(temp_18, s32 *, 0x10) != 0) {
        return 0x80000010;
    }
    temp_17 = func_001AEBE8();
    if (ovl_netgui_a_func_001A52E0(0xB, M2C_FIELD(temp_18, s32 *, 8)) == 0) {
        func_001A60C0(0xB);
        func_001AF4D8(0xC00);
        func_001AF4C8(0);
    }
    M2C_FIELD(&func_0033C230, s64 *, 8) = 0;
    M2C_FIELD(temp_18, s32 *, 8) = -1;
    if (temp_17 != 0) {
        func_001AEC38();
    }
    return 0;
}
