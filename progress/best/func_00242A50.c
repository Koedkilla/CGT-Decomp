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

s32 func_002DC6F0(s32);                             /* extern */
extern s32 D_0055FA0C;

void func_00242A50(void *arg0) {
    s32 temp_4;
    s32 var_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0);
        if ((temp_4 != 5) && (temp_4 == 8)) {
            var_3 = func_002DC6F0(D_0055FA0C);
            if (var_3 != 3) {
                var_3 = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xB0);
            }
            M2C_FIELD(arg0, s32 *, 0x54) = var_3;
            temp_3 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, s16 *, 0x11E4) = (s16) M2C_FIELD(arg0, s32 *, 0x54);
            }
        }
    }
}
