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

M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C14B8(s32, s32);                    /* extern */
void *func_003C1650(s32);                           /* extern */
M2C_UNK func_003C1A20(s32, M2C_UNK);                /* extern */
s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003CBA80();                            /* extern */
s32 func_00429518(u32);                             /* extern */

void func_00274FB0(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 var_2;
    u32 var_16;
    u32 var_17;
    void *temp_4;

    var_17 = 0;
    var_16 = 0;
    func_003CBA80();
    do {
        var_2 = var_16 + 1;
        if (func_00429518(var_16) == 1) {
            var_17 = (var_17 + 1) & 0xFF;
            var_2 = var_16 + 1;
        }
        var_16 = var_2 & 0xFF;
    } while (var_16 < 8U);
    temp_17 = arg0 + 0x24;
    if (var_17 >= 2U) {
        temp_4 = M2C_FIELD(arg0, void **, 0x70);
        if (M2C_FIELD(temp_4, u8 *, 0x3C) == 1) {
            func_003C1250(temp_4, 0);
        }
    } else {
        if (M2C_FIELD(func_003C1650(temp_17), s32 *, 0x10) == 0x01B4F3DC) {
            temp_2 = func_003C1C00(temp_17, 0x8E5A4533);
            func_003C14B8(temp_17, temp_2);
            func_003C1A20(temp_2 + 0x40, 0x4ABC37D8);
        }
        func_003C1250(M2C_FIELD(arg0, void **, 0x70), 1);
    }
}
