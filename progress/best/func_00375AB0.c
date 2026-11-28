/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00375BE0(s32);                         /* extern */
M2C_UNK func_00375EF0(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern void *D_00562414;
extern s32 D_00562418;
extern M2C_UNK D_00606750;
extern M2C_UNK D_00646B00;
extern M2C_UNK D_00646F80;

s32 func_00375AB0(s32 arg0) {
    s32 temp_4_2;
    s32 var_17;
    void *temp_4;

    var_17 = 0;
    func_00378EB8();
    func_004C8D88(&D_00606750, arg0);
    temp_4 = (arg0 * 0x120) + &D_00646B00;
    D_00562414 = temp_4;
    func_00375EF0(temp_4, arg0, 0, 1, arg0 == 2);
    D_00562418 = arg0;
    do {
        temp_4_2 = *((var_17 * 4) + &D_00646F80);
        var_17 += 1;
        if (temp_4_2 != 0) {
            func_00375BE0(temp_4_2);
        }
    } while (var_17 <= 0);
    return 1;
}
