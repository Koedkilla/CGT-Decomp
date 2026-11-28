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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */

void func_003F6CB0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 var_17;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_2 != NULL) {
        var_17 = 0;
        if (M2C_FIELD(temp_2, u16 *, 6) != 0) {
            do {
                temp_4 = M2C_FIELD(((var_17 * 0x1C) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 4);
                if (temp_4 != 0) {
                    func_004BD8B8(temp_4);
                }
                var_17 += 1;
            } while (var_17 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6));
        }
        func_004BD898(M2C_FIELD(arg0, void **, 0));
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4_2 != 0) {
        func_004BD8B8(temp_4_2);
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4_3 != 0) {
        func_004BD8B8(temp_4_3);
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4_4 != 0) {
        func_004BD8B8(temp_4_4);
    }
}
