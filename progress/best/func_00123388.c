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

void *func_00122390();                              /* extern */

void *func_00123388(void *arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_00122390();
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(temp_2, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(temp_2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 0x6C);
    if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x68);
        if (temp_2_2 == NULL) {
            var_2 = -1;
        } else {
            var_2 = M2C_FIELD(temp_2_2, s32 *, 4);
        }
        M2C_FIELD(temp_2, s32 *, 0) = var_2;
        M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 4);
    } else {
        M2C_FIELD(temp_2, s32 *, 8) = -1;
        M2C_FIELD(temp_2, s32 *, 0) = -1;
    }
    return temp_2 + 0x18;
}
