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

M2C_UNK func_0029D7E0(void *, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_002A06C0(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32);     /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002CA548(void *);                          /* extern */
M2C_UNK func_002CAA50(void *);                      /* extern */
M2C_UNK func_002CAB08(void *);                      /* extern */
s32 func_002CAB60(void *);                          /* extern */
extern M2C_UNK D_0055EDD8;
extern M2C_UNK D_005FE6B0;

void func_002CA7F0(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_17;
    s32 var_4;

    func_002A0890(7, &D_005FE6B0, arg0 + 0x14);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x4E3C);
    switch (temp_3) {                               /* irregular */
    case 1:
        var_17 = func_002A48C8();
        M2C_FIELD(arg0, s32 *, 0x4E78) = (s32) (M2C_FIELD(arg0, s32 *, 0x4E78) + 1);
        if (func_002CA548(arg0) == 0) {
            var_4 = M2C_FIELD(arg0, s32 *, 0x4E78);
block_16:
            func_0029D7E0(arg0 + 0x4E58, 0x14 << ((var_4 >= 6) ? 5 : var_4), func_002CA7F0, arg0);
        } else {
block_17:
            func_002CAB08(arg0);
        }
block_18:
        func_002A4920(var_17);
        return;
    case 2:
        var_17 = func_002A48C8();
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x4E7C) + 1;
        M2C_FIELD(arg0, s32 *, 0x4E7C) = temp_3_2;
        if (temp_3_2 >= 2) {
            func_002A06C0(arg0 + 0x4E40, &D_0055EDD8, 6);
            M2C_FIELD(arg0, s32 *, 0x4E7C) = 0;
            M2C_FIELD(arg0, s32 *, 0x4E3C) = 1;
            if (func_002CA548(arg0) == 0) {
                temp_4 = M2C_FIELD(arg0, s32 *, 0x4E78);
                func_0029D7E0(arg0 + 0x4E58, 0x14 << ((temp_4 >= 6) ? 5 : temp_4), func_002CA7F0, arg0);
            } else {
                func_002CAB08(arg0);
            }
            func_002A4920(var_17);
            return;
        }
        if (func_002CAB60(arg0) == 0) {
            var_4 = M2C_FIELD(arg0, s32 *, 0x4E7C);
            goto block_16;
        }
        goto block_17;
        goto block_18;
    case 4:
        func_002CAA50(arg0);
        break;
    }
}
