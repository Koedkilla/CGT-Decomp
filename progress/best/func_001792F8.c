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

void *func_0036DFF8(s32, u8, u8, u8 *);             /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
s32 func_00372660(void *, M2C_UNK, void *, s32, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_00373588(s32, void *, s32, s32, M2C_UNK);  /* extern */
M2C_UNK func_004C71CC(void *, s32, s32);            /* extern */
extern u8 D_00552398;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_001792F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_17;
    s32 var_2;
    void *temp_19;
    void *temp_2;

    temp_17 = arg2 & 0xFFFF;
    temp_19 = M2C_FIELD(D_005627C8, void **, 0xB8);
    temp_2 = func_0036DFF8(temp_19 + 0x238, D_00552398, D_005623E8, &D_005623E8);
    M2C_FIELD(temp_2, s8 *, 8) = (s8) (arg0 & 0xFF);
    if ((arg1 != 0) && (temp_17 != 0)) {
        func_004C71CC(temp_2 + 9, arg1, temp_17);
    }
    if (((u8) M2C_FIELD(temp_19, u8 *, 0x50C9) >> 1) & 1) {
        var_2 = func_00373588(M2C_FIELD(temp_19, s32 *, 0x42C4), temp_2, temp_17 + 0xA, arg3, 0xFFFF);
    } else {
        var_2 = func_00372660(temp_19, 0, temp_2, temp_17 + 0xA, arg3, 0, 0);
    }
    func_0036E068(temp_19 + 0x238, temp_2);
    return (var_2 != 0) ? 0 : 0x80003000;
}
