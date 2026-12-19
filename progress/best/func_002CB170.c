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

M2C_UNK func_0029F868(s32);                         /* extern */
s32 func_0029FAB0(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_002A39F8(void *, void *);              /* extern */
s32 func_002A3D08(void *, s32, s32, M2C_UNK);       /* extern */
s32 func_003547E8(u8 *, s32, u8);                   /* extern */
extern void *D_0055EAE0;

void func_002CB170(s32 arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 spD8;
    s64 spE0;
    s64 spE8;
    s64 spF0;
    s64 spF8;
    s64 sp100;
    s64 sp108;
    s32 temp_2;
    u16 temp_3;
    u8 *temp_4;
    u8 *temp_4_2;
    void *temp_16;
    void *temp_18;
    void *var_17;
    void *var_19;

    spD8 = arg1;
    spE0 = arg2;
    spE8 = arg3;
    var_17 = D_0055EAE0;
    var_19 = NULL;
    spF0 = arg4;
    spF8 = arg5;
    sp100 = arg6;
    sp108 = arg7;
    if (var_17 != NULL) {
        do {
            if ((M2C_FIELD(var_17, u16 *, 0x14) == M2C_FIELD((void *) spD8, u16 *, 0)) && ((temp_3 = M2C_FIELD(var_17, u16 *, 0x16), (temp_3 == 0)) || (temp_3 == M2C_FIELD((void *) spD8, u16 *, 2))) && ((temp_4 = M2C_FIELD(var_17, u8 **, 0x10), (temp_4 == NULL)) || (func_003547E8(temp_4, (s32) spE8, *temp_4) == 0)) && ((temp_4_2 = M2C_FIELD(var_17, u8 **, 0xC), (temp_4_2 == NULL)) || (func_003547E8(temp_4_2, (s32) spE0, *temp_4_2) == 0))) {
                if (var_19 != NULL) {
                    temp_2 = func_0029FAB0(arg0, 0, 0x3B9ACA00, 1);
                    if (temp_2 != 0) {
                        temp_18 = var_19 + 0x48;
                        if (func_002A3D08(temp_18, (s32) spE0, temp_2, 0) != 0) {
                            if (M2C_FIELD(var_19, u16 *, 0x78) & 0x3C) {
                                func_002A39F8(var_19, temp_18);
                            }
                        } else {
                            func_0029F868(temp_2);
                        }
                    }
                }
                var_19 = M2C_FIELD(var_17, void **, 8);
            }
            var_17 = M2C_FIELD(var_17, void **, 0);
        } while (var_17 != NULL);
    }
    temp_16 = var_19 + 0x48;
    if (var_19 != NULL) {
        if (func_002A3D08(temp_16, (s32) spE0, arg0, 0) != 0) {
            if (M2C_FIELD(var_19, u16 *, 0x78) & 0x3C) {
                func_002A39F8(var_19, temp_16);
            }
        } else {
            func_0029F868(arg0);
        }
    } else {
        func_0029F868(arg0);
    }
}
