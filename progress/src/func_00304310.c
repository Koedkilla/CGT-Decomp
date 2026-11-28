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

M2C_UNK func_003041B8(void *);                      /* extern */

void func_00304310(void *arg0, s32 arg1) {
    u32 var_17;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_17 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x10) != 0) {
            do {
                temp_4 = (var_17 * 0x60) + M2C_FIELD(arg0, s32 *, 8);
                if ((M2C_FIELD(temp_4, s32 *, 4) & 8) && (M2C_FIELD(temp_4, s32 *, 0x18) == arg1)) {
                    func_003041B8(temp_4);
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
                }
                var_17 += 1;
            } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x10));
        }
    }
}
