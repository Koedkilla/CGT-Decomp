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

s32 func_003E6A70(void *, s32, M2C_UNK);            /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
f32 func_003FF930(s32);                             /* extern */
M2C_UNK func_003FF998(s32, f32);                    /* extern */
M2C_UNK func_003FF9B8(s32);                         /* extern */
M2C_UNK func_003FFCD8(s32, s32);                    /* extern */
M2C_UNK func_00400940(s32, void *, void *, M2C_UNK); /* extern */
extern void *D_0055F930;
extern void *D_0055F988;

void func_00365918(void *arg0) {
    f32 temp_f20;
    s32 temp_21;
    s32 temp_5;
    s32 temp_6;
    s32 var_19;
    u32 var_18;
    void *temp_17;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x240);
        temp_f20 = func_003FF930(M2C_FIELD(arg0, s32 *, 0));
        if (temp_6 != 0) {
            var_19 = temp_6;
            M2C_FIELD(D_0055F930, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 0);
        } else {
            var_19 = 0;
        }
        var_18 = 0;
        temp_21 = func_003E6A70(D_0055F930, 4, 0);
        if (M2C_FIELD(arg0, u32 *, 0xC) != 0) {
            do {
                temp_17 = M2C_FIELD(arg0, s32 *, 4) + (var_18 * 0xB0);
                if (M2C_FIELD(temp_17, s64 *, 0xA0) & (0x8000 << 0x11)) {
                    if (M2C_FIELD(D_0055F988, s32 *, 0x14) >= 0) {

                    }
                    if (M2C_FIELD(temp_17, s32 *, 0x80) >= 0) {

                    }
                    if (M2C_FIELD(temp_17, s32 *, 0x84) >= 0) {

                    }
                    temp_5 = 0x3F800000 & 0xFF;
                    func_003FFCD8(M2C_FIELD(arg0, s32 *, 0), temp_5 | (temp_5 << 8));
                    func_003FF998(M2C_FIELD(arg0, s32 *, 0), M2C_BITWISE(f32, M2C_FIELD(temp_17, s64 *, 0xA0)));
                    func_00400940(M2C_FIELD(arg0, s32 *, 0), temp_17, temp_17 + 0x90, 1);
                }
                var_18 += 1;
            } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 0xC));
        }
        func_003FF998(M2C_FIELD(arg0, s32 *, 0), temp_f20 * 100.0f);
        func_003FF9B8(M2C_FIELD(arg0, s32 *, 0));
        if (M2C_FIELD(D_0055F930, s32 *, 0x240) != var_19) {
            M2C_FIELD(D_0055F930, s32 *, 0x240) = var_19;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, var_19);
        }
        func_003E6A70(D_0055F930, temp_21, 0);
    }
}
