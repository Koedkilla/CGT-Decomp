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

M2C_UNK func_003756C0();                            /* extern */
M2C_UNK func_00375BE0(s32);                         /* extern */
M2C_UNK func_00377610(s32);                         /* extern */
M2C_UNK func_00378EB8();                            /* extern */
extern s32 D_0056240C;
extern void *D_00562414;
extern s32 D_00562418;
extern M2C_UNK D_00646F80;

s32 func_003759E0(void) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;

    func_00378EB8();
    func_003756C0();
    if (D_0056240C & 1) {
        temp_4 = M2C_FIELD(D_00562414, s32 *, 0x11C);
        if (temp_4 >= 0) {
            func_00377610(temp_4);
        }
    }
    var_16 = 0;
    D_00562414 = NULL;
    do {
        temp_4_2 = *((var_16 * 4) + &D_00646F80);
        var_16 += 1;
        if (temp_4_2 != 0) {
            func_00375BE0(temp_4_2);
        }
    } while (var_16 <= 0);
    temp_2 = D_00562418;
    D_00562418 = 0xFFFFFFFF;
    return temp_2;
}
