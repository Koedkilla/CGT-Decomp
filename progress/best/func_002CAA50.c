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

M2C_UNK func_00299800(s32);                         /* extern */
M2C_UNK func_002A06C0(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *);  /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002CADB8(void *);                          /* extern */
extern M2C_UNK D_0055EDD8;
extern M2C_UNK D_005FE6C0;

s32 func_002CAA50(void *arg0) {
    s32 temp_18;
    s32 temp_4;
    s32 var_17;

    temp_18 = func_002A48C8();
    var_17 = 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x4E3C) >= 3) {
        func_002A0890(6, &D_005FE6C0, arg0 + 0x14);
        var_17 = func_002CADB8(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x4E3C) = 0;
    func_002A06C0(arg0 + 0x4E40, &D_0055EDD8, 6);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x4E50);
    if (temp_4 != 0) {
        func_00299800(temp_4);
        M2C_FIELD(arg0, s32 *, 0x4E50) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x4E54) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E46) = 0;
    M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x4E14)(arg0);
    func_002A4920(temp_18);
    return var_17;
}
