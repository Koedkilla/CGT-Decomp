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

M2C_UNK func_00111418(s32 *, s32 *, M2C_UNK);       /* extern */
M2C_UNK func_00116BF0(s32 *, s32 *);                /* extern */
M2C_UNK func_001CC620(s32 *, s32, s64, M2C_UNK, s32); /* extern */
s32 *func_003192A0(s32, s32);                       /* extern */
extern s32 D_0055F9C0;

void func_001A1FC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_18;
    s32 *temp_2;
    s32 temp_8;
    s64 temp_6;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_2 = func_003192A0(D_0055F9C0, arg1);
    func_00111418(temp_18, temp_2, 1);
    func_00116BF0(temp_18, temp_2);
    temp_6 = 0x8000 << 0x16;
    temp_8 = M2C_FIELD(temp_18, s32 *, 0);
    M2C_FIELD(temp_18, s64 *, 0x770) = (s64) ((((M2C_FIELD(temp_18, s64 *, 0x770) & ((0xBFFFFFFF << 6) | 0x3F)) | (0x8000 << 0x15)) & ((0xBFFFFFFF << 7) | 0x7F)) | temp_6);
    if (temp_8 == 1) {
        if (*temp_2 == temp_8) {
            M2C_FIELD(temp_18, s64 *, 0x1370) = (s64) (M2C_FIELD(temp_18, s64 *, 0x1370) & ((((0xBFFFFFFF << 0x10) | 0xFFFF) * 2) | 1));
            func_001CC620(temp_18, arg2, temp_6, 1, temp_8);
        }
    }
}
