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

M2C_UNK func_001F9590(void *, s32);                 /* extern */
M2C_UNK func_001FAD18(void *, s32, s8);             /* extern */
void *func_00317600(s32, s8, M2C_UNK);              /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;
extern s32 D_0062ED6C;

void func_00155270(void *arg0, s32 arg1) {
    s32 var_18;
    s32 var_18_2;
    u32 var_17;
    u32 var_17_2;
    void *temp_2;
    void *temp_2_2;
    void *var_16;
    void *var_16_2;

    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if ((arg1 == 0) || (arg1 == var_16)) {
                var_17 = 0;
                if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0xC) + D_0062ED6C), u8 *, 4) != 0) {
                    var_18 = 0;
                    do {
                        temp_2 = var_18 + M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0xC) + D_0062ED6C), s32 *, 8);
                        if (M2C_FIELD(temp_2, s32 *, 8) == M2C_FIELD(var_16, s32 *, 0x20)) {
                            func_001FAD18(var_16, M2C_FIELD(temp_2, s32 *, 4), M2C_FIELD(temp_2, s8 *, 0));
                        }
                        var_17 += 1;
                        var_18 += 0xC;
                    } while (var_17 < (u8) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0xC) + D_0062ED6C), u8 *, 4));
                }
                func_001F9590(var_16, M2C_FIELD(arg0, s32 *, 4));
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    var_16_2 = func_00317600(D_0055F9C0, D_0055F920, 1);
    if (var_16_2 != NULL) {
        do {
            if ((arg1 == 0) || (arg1 == var_16_2)) {
                var_17_2 = 0;
                if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0xC) + D_0062ED6C), u8 *, 4) != 0) {
                    var_18_2 = 0;
                    do {
                        temp_2_2 = var_18_2 + M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0xC) + D_0062ED6C), s32 *, 8);
                        if (M2C_FIELD(temp_2_2, s32 *, 8) == M2C_FIELD(var_16_2, s32 *, 0x20)) {
                            func_001FAD18(var_16_2, M2C_FIELD(temp_2_2, s32 *, 4), M2C_FIELD(temp_2_2, s8 *, 0));
                        }
                        var_17_2 += 1;
                        var_18_2 += 0xC;
                    } while (var_17_2 < (u8) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0xC) + D_0062ED6C), u8 *, 4));
                }
                func_001F9590(var_16_2, M2C_FIELD(arg0, s32 *, 4));
            }
            var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
        } while (var_16_2 != NULL);
    }
}
