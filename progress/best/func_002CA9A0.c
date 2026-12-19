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

M2C_UNK func_0029D7E0(void *, M2C_UNK, M2C_UNK *, void *); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002CA548(void *, M2C_UNK);                 /* extern */
M2C_UNK func_002CAB08(void *);                      /* extern */
extern M2C_UNK func_002CA7F0;

s32 func_002CA9A0(void *arg0) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_4;
    s32 var_2;

    var_2 = 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x4E3C) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x4E84);
        temp_18 = func_002A48C8();
        M2C_FIELD(arg0, s32 *, 0x4E78) = 0;
        M2C_FIELD(arg0, s32 *, 0x4E7C) = 0;
        M2C_FIELD(arg0, s32 *, 0x4E84) = (s32) ((temp_4 >= 1) ? temp_4 : 1);
        M2C_FIELD(arg0, s32 *, 0x4E3C) = 1;
        temp_2 = func_002CA548(arg0, 1);
        if (temp_2 == 0) {
            func_0029D7E0(arg0 + 0x4E58, 0x14, &func_002CA7F0, arg0);
        } else {
            func_002CAB08(arg0);
        }
        func_002A4920(temp_18);
        var_2 = temp_2;
    }
    return var_2;
}
