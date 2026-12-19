/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0032F5A0(s32, s32, s32, s32, s32, u8, s32, s32, u32, s32, s32); /* extern */
M2C_UNK func_003E65F8(void *, M2C_UNK);             /* extern */
f32 func_003FF930(s32);                             /* extern */
s32 func_003FF950(s32);                             /* extern */
M2C_UNK func_003FF998(s32, f32);                    /* extern */
M2C_UNK func_003FFCD8(s32, s32);                    /* extern */
s32 func_003FFF78(s32, void *);                     /* extern */
s32 func_00400120(s32, void *);                     /* extern */
M2C_UNK func_00400F78(s32, void *, s32, s32, u64);  /* extern */
extern void *D_0055F930;
extern s32 D_0055F9B0;

void func_00348460(void *arg0) {
    f32 temp_f20;
    f32 var_19;
    f32 var_20;
    f32 var_f1;
    s32 temp_21;
    s32 temp_22;
    s32 temp_4;
    s32 temp_6;
    u32 temp_10;
    u32 temp_3;
    u32 var_18;
    void *temp_16;

    var_19 = 0.0f;
    var_20 = 0.0f;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        var_18 = 0;
        temp_22 = func_003FF950(M2C_FIELD(arg0, s32 *, 0));
        temp_f20 = func_003FF930(M2C_FIELD(arg0, s32 *, 0)) * 100.0f;
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            do {
                temp_16 = M2C_FIELD(arg0, s32 *, 4) + (var_18 * 0x108);
                func_003FFCD8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_16, s32 *, 0xFC));
                func_003FF998(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_16, f32 *, 0xF8));
                temp_21 = func_003FFF78(M2C_FIELD(arg0, s32 *, 0), temp_16);
                temp_6 = func_00400120(M2C_FIELD(arg0, s32 *, 0), temp_16);
                temp_4 = M2C_FIELD(temp_16, u8 *, 0x100) & 0x7F;
                switch (temp_4) {                   /* irregular */
                case 0:
                    var_f1 = M2C_FIELD(temp_16, f32 *, 0xF0) * 640.0f;
                    var_20 = (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0);
block_14:
                    var_19 = var_f1;
                    break;
                case 1:
                    var_f1 = (f32) (0x280 - temp_21) * 0.5f;
                    var_20 = (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0);
                    goto block_14;
                case 2:
                    var_f1 = M2C_FIELD(temp_16, f32 *, 0xF0) * 640.0f;
                    var_20 = M2C_ERROR(/* Read from unset register $f3 */);
                    goto block_14;
                }
                temp_10 = M2C_FIELD(temp_16, u32 *, 0x104);
                temp_3 = temp_10 >> 0x18;
                if (temp_3 != 0) {
                    func_0032F5A0(D_0055F9B0, M2C_BITWISE(s32, var_20) - 5, M2C_BITWISE(s32, var_19) - temp_6, temp_21 + 0xA, temp_6 + 5, (u8) M2C_FIELD(temp_16, u32 *, 0x104), (temp_10 >> 8) & 0xFF, (temp_10 >> 0x10) & 0xFF, temp_3, 1, 0);
                }
                var_18 += 1;
                func_003E65F8(D_0055F930, 0);
                func_00400F78(M2C_FIELD(arg0, s32 *, 0), temp_16, M2C_BITWISE(s32, var_20), M2C_BITWISE(s32, var_19), (u64) M2C_FIELD(temp_16, u8 *, 0x100) >> 7);
            } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 8));
        }
        func_003FFCD8(M2C_FIELD(arg0, s32 *, 0), temp_22);
        func_003FF998(M2C_FIELD(arg0, s32 *, 0), temp_f20);
    }
    M2C_FIELD(arg0, u32 *, 8) = 0U;
}
