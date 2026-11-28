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

M2C_UNK func_001E6F28(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00232F98(void *, void *, void *, M2C_UNK); /* extern */

void func_00210838(void *arg0) {
    s32 temp_5;
    s64 temp_7;
    void *temp_6;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xA14);
    if (temp_5 != 0) {
        func_001E6F28(temp_5, 0, 0, 1);
        M2C_FIELD(arg0, s32 *, 0xA14) = 0;
    }
    temp_7 = M2C_FIELD(arg0, s64 *, 0x1378);
    if (temp_7 & (0x8000 << 0x13)) {
        temp_6 = M2C_FIELD(arg0, void **, 0xA0C);
        if ((temp_6 != NULL) && (*M2C_FIELD(temp_6, s32 **, 0x20) == 8)) {
            M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (temp_7 & ((0xBFFFFFFF * 0x10) | 0xF));
            func_00232F98(temp_6, arg0, arg0, 0);
        }
    }
}
