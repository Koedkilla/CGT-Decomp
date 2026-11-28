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

M2C_UNK func_00415CF8(s32, void *, s32);            /* extern */
extern void *D_0055F930;
extern void *D_0055F980;

void func_002EC698(void *arg0) {
    s32 var_3;
    s32 var_6;
    void *temp_2;

    var_6 = 1;
    temp_2 = M2C_FIELD(arg0, void **, 0xB4);
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = ((M2C_FIELD(temp_2, s32 *, 0xC) ^ 2) == 0) ? 1 : 0;
    }
    if ((var_3 != 0) && (M2C_FIELD(arg0, s32 *, 0x238) & 1)) {
        if (D_0055F930 == NULL) {
            goto block_9;
        }
        if ((u32) M2C_FIELD(D_0055F930, u32 *, 0x34) >= 2U) {
            var_6 = 0;
        } else {
block_9:
            var_6 = M2C_FIELD(D_0055F980, s32 *, 0x264);
        }
    }
    func_00415CF8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x28), arg0 + 0xE0, var_6);
}
