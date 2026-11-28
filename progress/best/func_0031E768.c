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

M2C_UNK func_0031EA78(void *, s32, s32, s16);       /* extern */
extern s32 D_0055F980;
extern u32 D_0055FA48;

void func_0031E768(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_2;
    s64 temp_3;
    u32 var_16;
    void *temp_7;

    if ((u32) D_0055FA48 < 2U) {
        var_2 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
    } else {
        var_2 = 0;
    }
    if (var_2 == 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, u32 *, 0) != 0) {
            do {
                temp_7 = (var_16 * 0x30) + M2C_FIELD(arg0, s32 *, 4);
                temp_3 = M2C_FIELD(temp_7, s64 *, 0x20);
                temp_5 = (temp_3 >> 0x20) & 1;
                if ((temp_5 == 1) && ((((u64) temp_3 >> 0x21) & 1) == temp_5)) {
                    func_0031EA78(temp_7, arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s16 *, 0xC));
                }
                var_16 += 1;
            } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 0));
        }
    }
}
