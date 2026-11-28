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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s64 func_0042AD58();                                /* extern */
M2C_UNK func_00444908(s32, u16, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_0044B0C8(s32);                             /* extern */
void *func_0044B0D0(s32, s32);                      /* extern */
M2C_UNK func_0044B330(s32, s32);                    /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611CB0;
extern s32 D_007A778C;

void func_00445490(void) {
    s32 temp_10;
    s32 temp_2;
    s32 var_16;
    u64 temp_18;
    u64 temp_2_3;
    void *temp_2_2;

    temp_2 = func_0044B0C8(D_007A778C);
    if (temp_2 != 0) {
        var_16 = temp_2 - 1;
        temp_18 = (u64) (func_0042AD58() << 0x20) >> 0x20;
        if (var_16 >= 0) {
            do {
                temp_2_2 = func_0044B0D0(D_007A778C, var_16);
                if (temp_2_2 != NULL) {
                    temp_2_3 = M2C_FIELD(temp_2_2, u64 *, 0x10);
                    if ((temp_2_3 != 0) && (temp_18 >= temp_2_3)) {
                        if (M2C_FIELD(temp_2_2, s32 *, 0) != 0) {
                            temp_10 = M2C_FIELD(temp_2_2, s32 *, 0x20);
                            if (temp_10 != 0) {
                                func_00444908(M2C_FIELD(temp_2_2, s32 *, 0x18), M2C_FIELD(temp_2_2, u16 *, 0x1C), -1, 0, 0, M2C_FIELD(temp_2_2, s32 *, 0x24), temp_10);
                            }
                        }
                        func_0044B330(D_007A778C, var_16);
                    }
                } else {
                    func_003543E8(&D_00611A20, 0x373, &D_00611CB0);
                }
                var_16 -= 1;
            } while (var_16 >= 0);
        }
    }
}
