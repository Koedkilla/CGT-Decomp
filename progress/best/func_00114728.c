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

s32 func_001145A8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_00114948(void *);                      /* extern */
M2C_UNK func_00117078(void *);                      /* extern */
s32 func_001F1508(void *);                          /* extern */
s32 func_001F9D08(void *);                          /* extern */
s32 func_001FAE48(void *);                          /* extern */
s32 func_00240B08(s32, void *);                     /* extern */
s32 func_0026C248(s32);                             /* extern */
f32 func_0047A0D8(s32);                             /* extern */
s32 func_004813B0(s32, s32);                        /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819D8(s32, M2C_UNK);                /* extern */
extern void *D_0055F980;
extern void *D_0055F988;

s32 func_00114728(void *arg0) {
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    var_2_2 = 0;
    if (temp_3 != NULL) {
        var_2_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
    }
    if ((var_2_2 == 0) || (var_2 = 0, (func_0026C248(M2C_FIELD(temp_3, s32 *, 0x424)) == 0))) {
        if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
            goto block_11;
        }
        if (func_001F1508(arg0) != 0) {
block_11:
            if (M2C_FIELD(arg0, s32 *, 0x978) & 0x7FDFFFFD) {
                if (func_001F1508(arg0) == 0) {
                    return 0;
                }
                goto block_15;
            }
block_15:
            temp_2 = func_001F9D08(arg0);
            var_2 = 0;
            if ((temp_2 != 0) && ((M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) || (var_2 = 0, (func_00240B08(temp_2, arg0) != 0)))) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
                temp_17 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), void **, 0x20);
                if (func_001FAE48(arg0) != 0) {
                    var_17 = M2C_FIELD(temp_17, s32 *, 0x628);
                } else {
                    var_17 = M2C_FIELD(temp_17, s32 *, 0x62C);
                }
                func_004819C0(M2C_FIELD(arg0, s32 *, 0x1060), 0x3E4CCCCD);
                func_004819D8(M2C_FIELD(arg0, s32 *, 0x1060), 0x3E4CCCCD);
                var_2 = 0;
                if (var_17 != 0x114) {
                    var_2 = 0;
                    if (func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), var_17) == 1) {
                        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x10);
                        func_00114948(arg0);
                        func_00117078(arg0);
                        temp_2_2 = M2C_FIELD(D_0055F988, s32 *, 8);
                        temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                        if (temp_2_2 >= 0) {
                            var_f1 = (f32) temp_2_2;
                        } else {
                            var_f1 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
                        }
                        if (temp_4 >= 0) {
                            var_f0 = (f32) temp_4;
                        } else {
                            var_f0 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
                        }
                        M2C_FIELD(arg0, f32 *, 0xD7C) = (f32) (var_f0 / var_f1);
                        M2C_FIELD(arg0, f32 *, 0xD80) = func_0047A0D8(var_17);
                        var_2 = 1;
                    }
                }
            }
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_2;
        }
        return func_001145A8(arg0, 0);
    }
    return var_2;
}
