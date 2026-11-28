/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_00416E00(void *, u32, void *, M2C_UNK, u8, u8, void *); /* extern */
extern void *D_0055F930;

void func_001714E0(void) {
    s32 var_2;
    s32 var_2_2;
    u32 var_6;
    u8 temp_10;
    u8 temp_9;
    void *temp_2;

    var_6 = 0;
    temp_2 = M2C_FIELD(D_0055F930, void **, 0x2C);
    temp_10 = M2C_FIELD(temp_2, u8 *, 4);
    temp_9 = M2C_FIELD(temp_2, u8 *, 0xA1);
    var_2 = temp_10 < 0U;
    do {
        var_2_2 = 0;
        if (var_2 == 0) {
            var_2_2 = ((s32) M2C_FIELD(((var_6 * 0x150) + M2C_FIELD(temp_2, s32 *, 8)), s32 *, 4) >> 1) & 1;
        }
        if (var_2_2 != 0) {

        }
        var_6 = (var_6 + 1) & 0xFF;
        var_2 = temp_10 < var_6;
    } while (temp_9 >= var_6);
    func_00416E00(M2C_FIELD(D_0055F930, void **, 0x2C), var_6, temp_2, 0x150, temp_9, temp_10, D_0055F930);
}
