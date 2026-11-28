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

M2C_UNK func_003220F8(s32);                         /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
extern void *D_0055F930;

void func_003236C0(void *arg0) {
    s32 temp_4;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_17;
    s32 var_19;
    u32 var_16;
    void *temp_3;

    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x190);
        var_19 = temp_6;
        if (temp_6 != 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x190) = 1;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0, 1);
        } else {
            var_19 = 1;
        }
        temp_6_2 = M2C_FIELD(D_0055F930, s32 *, 0x1A0);
        var_17 = temp_6_2;
        if (temp_6_2 != 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x1A0) = 1;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 4, 1);
        } else {
            var_17 = 1;
        }
        var_16 = 0;
        if (M2C_FIELD(arg0, u32 *, 4) != 0) {
            do {
                temp_4 = var_16 * 0xB0;
                var_16 += 1;
                func_003220F8(M2C_FIELD(arg0, s32 *, 0) + temp_4);
            } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 4));
        }
        temp_3 = D_0055F930;
        if (M2C_FIELD(temp_3, s32 *, 0x190) != var_19) {
            M2C_FIELD(temp_3, s32 *, 0x190) = var_19;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 0, var_19);
        }
        if (M2C_FIELD(temp_3, s32 *, 0x1A0) != var_17) {
            M2C_FIELD(temp_3, s32 *, 0x1A0) = var_17;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, var_17);
        }
    }
}
